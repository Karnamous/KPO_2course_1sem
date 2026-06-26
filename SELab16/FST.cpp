#include "FST.h"
#include <cstring> 
#include <cstdarg> 
#include <iostream>

namespace FST {
    RELATION::RELATION(char c, short ns) : symbol(c), nnode(ns) {}

    NODE::NODE() : n_relation(0), relations(nullptr) {}

    NODE::NODE(short n, RELATION rel, ...) : n_relation(n) {
        relations = new RELATION[n];
        va_list args;
        va_start(args, rel);
        relations[0] = rel;
        for (int i = 1; i < n; ++i) {
            relations[i] = va_arg(args, RELATION);
        }
        va_end(args);
    }

    FST::FST(const char* s, short ns, NODE* n) : position(0), nstates(ns), nodes(n) {
        if (s != nullptr) {
            string = new char[std::strlen(s) + 1];
            strcpy_s(string, std::strlen(s) + 1, s);
        }
        else {
            string = nullptr;
        }

        rstates = new short[nstates];
        for (short i = 0; i < nstates; i++) {
            rstates[i] = -1;
        }
        rstates[0] = 0; 
    }

    FST::~FST() {
        delete[] string;
        delete[] rstates; 
    }

    bool step(FST& fst, short*& current_rstates) {
        short* next_rstates = new short[fst.nstates];
        for (short i = 0; i < fst.nstates; i++) {
            next_rstates[i] = -1;
        }

        char current_char = fst.string[fst.position];
        bool found_transition = false;

        for (short i = 0; i < fst.nstates; i++) {
            if (current_rstates[i] == fst.position) {
                NODE& node = fst.nodes[i];
                for (short j = 0; j < node.n_relation; j++) {
                    if (node.relations[j].symbol == current_char) {
                        next_rstates[node.relations[j].nnode] = fst.position + 1;
                        found_transition = true;
                    }
                }
            }
        }

        delete[] current_rstates;
        current_rstates = next_rstates;
        return found_transition;
    }

    bool execute(FST& fst) {
        short* rstates = new short[fst.nstates];
        for (short i = 0; i < fst.nstates; i++) {
            rstates[i] = fst.rstates[i];
        }

        fst.position = 0;
        bool recognized = true;

        while (fst.string[fst.position] != '\0' && recognized) {
            if (!step(fst, rstates)) {
                recognized = false;
                break;
            }
            fst.position++;
        }


        if (recognized) {
            recognized = false;
            for (short i = 0; i < fst.nstates; i++) {
                if (rstates[i] == fst.position) {

                    if (fst.nodes[i].n_relation == 0) { 
                        recognized = true;
                        break;
                    }
                }
            }
        }


        delete[] rstates;
        return recognized;
    }
}