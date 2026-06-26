#include "stdafx.h"
#include "FST.h"
#include <cstring>
#include <iostream>
#include <sstream>
#include <vector>
#include <utility>
#include <iomanip>

namespace Lexer
{
    FST::FST typeInteger("", 8,
        FST::NODE(1, FST::RELATION('i', 1)),
        FST::NODE(1, FST::RELATION('n', 2)),
        FST::NODE(1, FST::RELATION('t', 3)),
        FST::NODE(1, FST::RELATION('e', 4)),
        FST::NODE(1, FST::RELATION('g', 5)),
        FST::NODE(1, FST::RELATION('e', 6)),
        FST::NODE(1, FST::RELATION('r', 7)),
        FST::NODE()
    );

    FST::FST typeString("", 7,
        FST::NODE(1, FST::RELATION('s', 1)),
        FST::NODE(1, FST::RELATION('t', 2)),
        FST::NODE(1, FST::RELATION('r', 3)),
        FST::NODE(1, FST::RELATION('i', 4)),
        FST::NODE(1, FST::RELATION('n', 5)),
        FST::NODE(1, FST::RELATION('g', 6)),
        FST::NODE()
    );

    FST::FST typeFunction("", 9,
        FST::NODE(1, FST::RELATION('f', 1)),
        FST::NODE(1, FST::RELATION('u', 2)),
        FST::NODE(1, FST::RELATION('n', 3)),
        FST::NODE(1, FST::RELATION('c', 4)),
        FST::NODE(1, FST::RELATION('t', 5)),
        FST::NODE(1, FST::RELATION('i', 6)),
        FST::NODE(1, FST::RELATION('o', 7)),
        FST::NODE(1, FST::RELATION('n', 8)),
        FST::NODE()
    );

    FST::FST typeDeclare("", 8,
        FST::NODE(1, FST::RELATION('d', 1)),
        FST::NODE(1, FST::RELATION('e', 2)),
        FST::NODE(1, FST::RELATION('c', 3)),
        FST::NODE(1, FST::RELATION('l', 4)),
        FST::NODE(1, FST::RELATION('a', 5)),
        FST::NODE(1, FST::RELATION('r', 6)),
        FST::NODE(1, FST::RELATION('e', 7)),
        FST::NODE()
    );

    FST::FST typeReturn("", 7,
        FST::NODE(1, FST::RELATION('r', 1)),
        FST::NODE(1, FST::RELATION('e', 2)),
        FST::NODE(1, FST::RELATION('t', 3)),
        FST::NODE(1, FST::RELATION('u', 4)),
        FST::NODE(1, FST::RELATION('r', 5)),
        FST::NODE(1, FST::RELATION('n', 6)),
        FST::NODE()
    );

    FST::FST typeMain("", 5,
        FST::NODE(1, FST::RELATION('m', 1)),
        FST::NODE(1, FST::RELATION('a', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('n', 4)),
        FST::NODE()
    );

    FST::FST typePrint("", 6,
        FST::NODE(1, FST::RELATION('p', 1)),
        FST::NODE(1, FST::RELATION('r', 2)),
        FST::NODE(1, FST::RELATION('i', 3)),
        FST::NODE(1, FST::RELATION('n', 4)),
        FST::NODE(1, FST::RELATION('t', 5)),
        FST::NODE()
    );

    FST::FST typeSpace("", 2,
        FST::NODE(1, FST::RELATION(' ', 1)),
        FST::NODE()
    );
    FST::FST typeLeftBrace("", 2,
        FST::NODE(1, FST::RELATION('{', 1)),
        FST::NODE()
    );
    FST::FST typeRightBrace("", 2,
        FST::NODE(1, FST::RELATION('}', 1)),
        FST::NODE()
    );
    FST::FST typeLeftThesis("", 2,
        FST::NODE(1, FST::RELATION('(', 1)),
        FST::NODE()
    );
    FST::FST typeRightThesis("", 2,
        FST::NODE(1, FST::RELATION(')', 1)),
        FST::NODE()
    );
    FST::FST typeSemicolon("", 2,
        FST::NODE(1, FST::RELATION(';', 1)),
        FST::NODE()
    );
    FST::FST typeComma("", 2,
        FST::NODE(1, FST::RELATION(',', 1)),
        FST::NODE()
    );
    FST::FST typePlus("", 2,
        FST::NODE(1, FST::RELATION('+', 1)),
        FST::NODE());
    FST::FST typeMinus("", 2,
        FST::NODE(1, FST::RELATION('-', 1)),
        FST::NODE());
    FST::FST typeDel("", 2,
        FST::NODE(1, FST::RELATION('/', 1)),
        FST::NODE());
    FST::FST typeMulti("", 2,
        FST::NODE(1, FST::RELATION('*', 1)),
        FST::NODE());
    FST::FST typeEquals("", 2,
        FST::NODE(1, FST::RELATION('=', 1)),
        FST::NODE());

    FST::FST typeIdentificator("", 2,
        FST::NODE(52,
            FST::RELATION('a', 0), FST::RELATION('b', 0),
            FST::RELATION('c', 0), FST::RELATION('d', 0),
            FST::RELATION('e', 0), FST::RELATION('f', 0),
            FST::RELATION('g', 0), FST::RELATION('h', 0),
            FST::RELATION('i', 0), FST::RELATION('j', 0),
            FST::RELATION('k', 0), FST::RELATION('l', 0),
            FST::RELATION('m', 0), FST::RELATION('n', 0),
            FST::RELATION('o', 0), FST::RELATION('p', 0),
            FST::RELATION('q', 0), FST::RELATION('r', 0),
            FST::RELATION('s', 0), FST::RELATION('t', 0),
            FST::RELATION('u', 0), FST::RELATION('v', 0),
            FST::RELATION('w', 0), FST::RELATION('x', 0),
            FST::RELATION('y', 0), FST::RELATION('z', 0),
            FST::RELATION('a', 1), FST::RELATION('b', 1),
            FST::RELATION('c', 1), FST::RELATION('d', 1),
            FST::RELATION('e', 1), FST::RELATION('f', 1),
            FST::RELATION('g', 1), FST::RELATION('h', 1),
            FST::RELATION('i', 1), FST::RELATION('j', 1),
            FST::RELATION('k', 1), FST::RELATION('l', 1),
            FST::RELATION('m', 1), FST::RELATION('n', 1),
            FST::RELATION('o', 1), FST::RELATION('p', 1),
            FST::RELATION('q', 1), FST::RELATION('r', 1),
            FST::RELATION('s', 1), FST::RELATION('t', 1),
            FST::RELATION('u', 1), FST::RELATION('v', 1),
            FST::RELATION('w', 1), FST::RELATION('x', 1),
            FST::RELATION('y', 1), FST::RELATION('z', 1)
        ),
        FST::NODE()
    );

    FST::FST typeStringLiteral("", 4,
        FST::NODE(1, FST::RELATION('\'', 1)),
        FST::NODE(384,
            FST::RELATION('!', 2), FST::RELATION('@', 2), FST::RELATION('#', 2), FST::RELATION('$', 2), FST::RELATION('%', 2), FST::RELATION('^', 2),
            FST::RELATION('&', 2), FST::RELATION('*', 2), FST::RELATION('(', 2), FST::RELATION(')', 2), FST::RELATION('-', 2), FST::RELATION('_', 2),
            FST::RELATION('+', 2), FST::RELATION('=', 2), FST::RELATION('~', 2), FST::RELATION('`', 2), FST::RELATION('1', 2), FST::RELATION('2', 2),
            FST::RELATION('3', 2), FST::RELATION('4', 2), FST::RELATION('5', 2), FST::RELATION('6', 2), FST::RELATION('7', 2), FST::RELATION('8', 2),
            FST::RELATION('9', 2), FST::RELATION('0', 2), FST::RELATION('\t', 2), FST::RELATION(' ', 2), FST::RELATION('q', 2), FST::RELATION('w', 2),
            FST::RELATION('e', 2), FST::RELATION('r', 2), FST::RELATION('t', 2), FST::RELATION('y', 2), FST::RELATION('u', 2), FST::RELATION('i', 2),
            FST::RELATION('o', 2), FST::RELATION('p', 2), FST::RELATION('{', 2), FST::RELATION('[', 2), FST::RELATION('}', 2), FST::RELATION(']', 2),
            FST::RELATION('\\', 2), FST::RELATION('|', 2), FST::RELATION('Q', 2), FST::RELATION('W', 2), FST::RELATION('R', 2), FST::RELATION('T', 2), FST::RELATION('Y', 2),
            FST::RELATION('U', 2), FST::RELATION('I', 2), FST::RELATION('O', 2), FST::RELATION('P', 2), FST::RELATION('a', 2), FST::RELATION('s', 2),
            FST::RELATION('d', 2), FST::RELATION('f', 2), FST::RELATION('g', 2), FST::RELATION('h', 2), FST::RELATION('j', 2), FST::RELATION('k', 2),
            FST::RELATION('l', 2), FST::RELATION(':', 2), FST::RELATION(';', 2), FST::RELATION('\'', 2), FST::RELATION('"', 2), FST::RELATION('A', 2),
            FST::RELATION('S', 2), FST::RELATION('D', 2), FST::RELATION('F', 2), FST::RELATION('G', 2), FST::RELATION('H', 2), FST::RELATION('J', 2),
            FST::RELATION('K', 2), FST::RELATION('L', 2), FST::RELATION('z', 2), FST::RELATION('x', 2), FST::RELATION('c', 2), FST::RELATION('v', 2),
            FST::RELATION('b', 2), FST::RELATION('n', 2), FST::RELATION('m', 2), FST::RELATION(',', 2), FST::RELATION('.', 2), FST::RELATION('/', 2),
            FST::RELATION('Z', 2), FST::RELATION('X', 2), FST::RELATION('C', 2), FST::RELATION('V', 2), FST::RELATION('B', 2), FST::RELATION('N', 2),
            FST::RELATION('M', 2), FST::RELATION('<', 2), FST::RELATION('>', 2), FST::RELATION('?', 2), FST::RELATION('ё', 2), FST::RELATION('Ё', 2),
            FST::RELATION('й', 2), FST::RELATION('ц', 2), FST::RELATION('у', 2), FST::RELATION('к', 2), FST::RELATION('е', 2), FST::RELATION('н', 2),
            FST::RELATION('г', 2), FST::RELATION('ш', 2), FST::RELATION('щ', 2), FST::RELATION('з', 2), FST::RELATION('х', 2), FST::RELATION('ъ', 2),
            FST::RELATION('Й', 2), FST::RELATION('Ц', 2), FST::RELATION('У', 2), FST::RELATION('К', 2), FST::RELATION('Е', 2), FST::RELATION('Н', 2),
            FST::RELATION('Г', 2), FST::RELATION('Ш', 2), FST::RELATION('Щ', 2), FST::RELATION('З', 2), FST::RELATION('Х', 2), FST::RELATION('Ъ', 2),
            FST::RELATION('ф', 2), FST::RELATION('ы', 2), FST::RELATION('в', 2), FST::RELATION('а', 2), FST::RELATION('п', 2), FST::RELATION('р', 2),
            FST::RELATION('о', 2), FST::RELATION('л', 2), FST::RELATION('д', 2), FST::RELATION('ж', 2), FST::RELATION('э', 2), FST::RELATION('Ф', 2),
            FST::RELATION('Ы', 2), FST::RELATION('В', 2), FST::RELATION('А', 2), FST::RELATION('П', 2), FST::RELATION('Р', 2), FST::RELATION('О', 2),
            FST::RELATION('Л', 2), FST::RELATION('Д', 2), FST::RELATION('Ж', 2), FST::RELATION('Э', 2), FST::RELATION('я', 2), FST::RELATION('ч', 2),
            FST::RELATION('с', 2), FST::RELATION('м', 2), FST::RELATION('и', 2), FST::RELATION('т', 2), FST::RELATION('ь', 2), FST::RELATION('б', 2),
            FST::RELATION('ю', 2), FST::RELATION('Я', 2), FST::RELATION('Ч', 2), FST::RELATION('С', 2), FST::RELATION('М', 2), FST::RELATION('И', 2),
            FST::RELATION('Т', 2), FST::RELATION('Ь', 2), FST::RELATION('Б', 2), FST::RELATION('Ю', 2),
            FST::RELATION('!', 1), FST::RELATION('@', 1), FST::RELATION('#', 1), FST::RELATION('$', 1), FST::RELATION('%', 1), FST::RELATION('^', 1),
            FST::RELATION('&', 1), FST::RELATION('*', 1), FST::RELATION('(', 1), FST::RELATION(')', 1), FST::RELATION('-', 1), FST::RELATION('_', 1),
            FST::RELATION('+', 1), FST::RELATION('=', 1), FST::RELATION('~', 1), FST::RELATION('`', 1), FST::RELATION('1', 1), FST::RELATION('2', 1),
            FST::RELATION('3', 1), FST::RELATION('4', 1), FST::RELATION('5', 1), FST::RELATION('6', 1), FST::RELATION('7', 1), FST::RELATION('8', 1),
            FST::RELATION('9', 1), FST::RELATION('0', 1), FST::RELATION('\t', 1), FST::RELATION(' ', 1), FST::RELATION('q', 1), FST::RELATION('w', 1),
            FST::RELATION('e', 1), FST::RELATION('r', 1), FST::RELATION('t', 1), FST::RELATION('y', 1), FST::RELATION('u', 1), FST::RELATION('i', 1),
            FST::RELATION('o', 1), FST::RELATION('p', 1), FST::RELATION('{', 1), FST::RELATION('[', 1), FST::RELATION('}', 1), FST::RELATION(']', 1),
            FST::RELATION('\\', 1), FST::RELATION('|', 1), FST::RELATION('Q', 1), FST::RELATION('W', 1), FST::RELATION('R', 1), FST::RELATION('T', 1), FST::RELATION('Y', 1),
            FST::RELATION('U', 1), FST::RELATION('I', 1), FST::RELATION('O', 1), FST::RELATION('P', 1), FST::RELATION('a', 1), FST::RELATION('s', 1),
            FST::RELATION('d', 1), FST::RELATION('f', 1), FST::RELATION('g', 1), FST::RELATION('h', 1), FST::RELATION('j', 1), FST::RELATION('k', 1),
            FST::RELATION('l', 1), FST::RELATION(':', 1), FST::RELATION(';', 1), FST::RELATION('\'', 1), FST::RELATION('"', 1), FST::RELATION('A', 1),
            FST::RELATION('S', 1), FST::RELATION('D', 1), FST::RELATION('F', 1), FST::RELATION('G', 1), FST::RELATION('H', 1), FST::RELATION('J', 1),
            FST::RELATION('K', 1), FST::RELATION('L', 1), FST::RELATION('z', 1), FST::RELATION('x', 1), FST::RELATION('c', 1), FST::RELATION('v', 1),
            FST::RELATION('b', 1), FST::RELATION('n', 1), FST::RELATION('m', 1), FST::RELATION(',', 1), FST::RELATION('.', 1), FST::RELATION('/', 1),
            FST::RELATION('Z', 1), FST::RELATION('X', 1), FST::RELATION('C', 1), FST::RELATION('V', 1), FST::RELATION('B', 1), FST::RELATION('N', 1),
            FST::RELATION('M', 1), FST::RELATION('<', 1), FST::RELATION('>', 1), FST::RELATION('?', 1), FST::RELATION('ё', 1), FST::RELATION('Ё', 1),
            FST::RELATION('й', 1), FST::RELATION('ц', 1), FST::RELATION('у', 1), FST::RELATION('к', 1), FST::RELATION('е', 1), FST::RELATION('н', 1),
            FST::RELATION('г', 1), FST::RELATION('ш', 1), FST::RELATION('щ', 1), FST::RELATION('з', 1), FST::RELATION('х', 1), FST::RELATION('ъ', 1),
            FST::RELATION('Й', 1), FST::RELATION('Ц', 1), FST::RELATION('У', 1), FST::RELATION('К', 1), FST::RELATION('Е', 1), FST::RELATION('Н', 1),
            FST::RELATION('Г', 1), FST::RELATION('Ш', 1), FST::RELATION('Щ', 1), FST::RELATION('З', 1), FST::RELATION('Х', 1), FST::RELATION('Ъ', 1),
            FST::RELATION('ф', 1), FST::RELATION('ы', 1), FST::RELATION('в', 1), FST::RELATION('а', 1), FST::RELATION('п', 1), FST::RELATION('р', 1),
            FST::RELATION('о', 1), FST::RELATION('л', 1), FST::RELATION('д', 1), FST::RELATION('ж', 1), FST::RELATION('э', 1), FST::RELATION('Ф', 1),
            FST::RELATION('Ы', 1), FST::RELATION('В', 1), FST::RELATION('А', 1), FST::RELATION('П', 1), FST::RELATION('Р', 1), FST::RELATION('О', 1),
            FST::RELATION('Л', 1), FST::RELATION('Д', 1), FST::RELATION('Ж', 1), FST::RELATION('Э', 1), FST::RELATION('я', 1), FST::RELATION('ч', 1),
            FST::RELATION('с', 1), FST::RELATION('м', 1), FST::RELATION('и', 1), FST::RELATION('т', 1), FST::RELATION('ь', 1), FST::RELATION('б', 1),
            FST::RELATION('ю', 1), FST::RELATION('Я', 1), FST::RELATION('Ч', 1), FST::RELATION('С', 1), FST::RELATION('М', 1), FST::RELATION('И', 1),
            FST::RELATION('Т', 1), FST::RELATION('Ь', 1), FST::RELATION('Б', 1), FST::RELATION('Ю', 1)
        ),
        FST::NODE(1, FST::RELATION('\'', 3)),
        FST::NODE()
    );

    FST::FST typeNumbLiteral("", 2,
        FST::NODE(20,
            FST::RELATION('0', 0), FST::RELATION('1', 0), FST::RELATION('2', 0), FST::RELATION('3', 0), FST::RELATION('4', 0),
            FST::RELATION('5', 0), FST::RELATION('6', 0), FST::RELATION('7', 0), FST::RELATION('8', 0), FST::RELATION('9', 0),
            FST::RELATION('0', 1), FST::RELATION('1', 1), FST::RELATION('2', 1), FST::RELATION('3', 1), FST::RELATION('4', 1),
            FST::RELATION('5', 1), FST::RELATION('6', 1), FST::RELATION('7', 1), FST::RELATION('8', 1), FST::RELATION('9', 1)),
        FST::NODE()
    );

    bool isFunc = false;

    bool check(std::string s, FST::FST fst)
    {
        fst.string = s;
        return FST::execute(fst);
    }

    void checkElInIdTable(std::vector<std::pair<std::string, int>> words,
        int i,
        LT::LexTable& lextable,
        IT::IdTable& idtable,
        int indIdTab)
    {
        IT::Entry ent;

        if (LT::GetEntry(lextable, i - 1).lexema == 'f')
        {
            if (IT::IsId(idtable, words[i].first) == TI_NULLIDX)
            {
                if (check(words[i - 2].first, typeInteger))
                {
                    ent.idxfirstLE = i + 1;
                    ent.id = words[i].first;
                    ent.iddatatype = IT::INT;
                    ent.idtype = IT::F;
                    ent.nestingName = "";
                    ent.value.vint = TI_INT_DEFAULT;
                }
                else if (check(words[i - 2].first, typeString))
                {
                    ent.idxfirstLE = i + 1;
                    ent.id = words[i].first;
                    ent.iddatatype = IT::STR;
                    ent.idtype = IT::F;
                    ent.nestingName = "";
                    ent.value.vstr[0].len = 0;
                    ent.value.vstr[0].str[0] = '\0';
                }
                else {
                    ERROR_THROW(121);
                }
                IT::Add(idtable, ent);
            }
        }
        else if (LT::GetEntry(lextable, i - 1).lexema == 't' &&
            LT::GetEntry(lextable, i - 2).lexema == 'd')
        {
            int buf = IT::IsId(idtable, words[i].first);
            if ((buf == TI_NULLIDX || idtable.table[buf].idtype == IT::P) ||
                (buf != TI_NULLIDX && isFunc))
            {
                if (check(words[i - 1].first, typeInteger))
                {
                    ent.idxfirstLE = i + 1;
                    ent.id = words[i].first;
                    ent.iddatatype = IT::INT;
                    ent.idtype = IT::V;
                    ent.nestingName = "";
                    ent.value.vint = TI_INT_DEFAULT;
                }
                else if (check(words[i - 1].first, typeString))
                {
                    ent.idxfirstLE = i + 1;
                    ent.id = words[i].first;
                    ent.iddatatype = IT::STR;
                    ent.idtype = IT::V;
                    ent.nestingName = "";
                    ent.value.vstr[0].len = 0;
                    ent.value.vstr[0].str[0] = '\0';
                }
                else {
                    ERROR_THROW(121);
                }
                IT::Add(idtable, ent);
            }
        }
        else if (LT::GetEntry(lextable, i - 2).lexema == ',' ||
            LT::GetEntry(lextable, i - 4).lexema == 'f')
        {
            if (check(words[i - 1].first, typeInteger))
            {
                ent.idxfirstLE = i + 1;
                ent.id = words[i].first;
                ent.iddatatype = IT::INT;
                ent.idtype = IT::P;
                ent.nestingName = "";
                ent.value.vint = TI_INT_DEFAULT;
            }
            else if (check(words[i - 1].first, typeString))
            {
                ent.idxfirstLE = i + 1;
                ent.id = words[i].first;
                ent.iddatatype = IT::STR;
                ent.idtype = IT::P;
                ent.nestingName = "";
                ent.value.vstr[0].len = 0;
                ent.value.vstr[0].str[0] = '\0';
            }
            else {
                ERROR_THROW(121);
            }
            IT::Add(idtable, ent);
        }

        indIdTab++;
    }

    void valueOfINT(LT::LexTable& lextable, IT::IdTable& idtable, int ind, std::vector<std::pair<std::string, int>> words, int indIdTab)
    {
        if (lextable.table[ind - 1].lexema == '=' && lextable.table[ind - 2].lexema == 'i')
        {
            int buf = IT::IsId(idtable, words[ind - 2].first);
            idtable.table[buf].value.vint = std::stoi(words[ind].first);
        }
    }

    void valueOfSTR(LT::LexTable& lextable, IT::IdTable& idtable, int ind, std::vector<std::pair<std::string, int>> words)
    {
        if (lextable.table[ind - 1].lexema == '=' && lextable.table[ind - 2].lexema == 'i')
        {
            int buf = IT::IsId(idtable, words[ind - 2].first);
            std::string strValue = words[ind].first;
            idtable.table[buf].value.vstr[0].len = (char)(strValue.length());
            strncpy(idtable.table[buf].value.vstr[0].str, strValue.c_str(), TI_STR_MAXSIZE - 1);
            idtable.table[buf].value.vstr[0].str[TI_STR_MAXSIZE - 1] = '\0';
        }
    }

    void Run(LT::LexTable& lextable, IT::IdTable& idtable, In::IN in) {
        struct Token { std::string txt; int line; int col; };
        auto addLex = [&](int code, int line) { LT::Add(lextable, LT::Entry{ (char)code, line }); };
        std::vector<Token> words;
        std::vector<std::string> blockStack;

        int lineNumber = 1;
        std::string bufWord;
        int processedPos = 0;
        bool fCo = true;
        bool fEnd = false;
        char lastNonSkipped = '\0';

        auto currentScope = [&]() { return blockStack.empty() ? std::string("") : blockStack.back(); };
        auto flushBuf = [&](int colAdjust = 1) {
            if (bufWord.empty()) return;
            int colStart = processedPos - (int)bufWord.length() + colAdjust;
            if (colStart <= 0) colStart = 1;
            words.push_back({ bufWord, lineNumber, colStart });
            bufWord.clear();
            };

        auto isSymbolThatSkipsTrailingSpace = [&](char c)->bool {
            if (c == '\n' || c == '\0') return true;
            std::string s(1, c);
            return check(s, typeLeftThesis) || check(s, typeRightThesis) || check(s, typeLeftBrace) || check(s, typeRightBrace) ||check(s, typeEquals) || check(s, typePlus) || check(s, typeMinus) || check(s, typeMulti) || check(s, typeDel);
            };

        enum HandleResult { ADVANCE = 1, SKIP = 2 };
        auto handleCharForProcessedPos = [&](int& i)->HandleResult {
            char c = in.text[i];
            if (c == '\0') return SKIP;
            if (c == ' ') {
                if (i == 0) {
                    int k = 0;
                    while (in.text[k] == ' ') k++;
                    i = k - 1;
                    return SKIP;
                }
                if (in.text[i + 1] == ' ' || in.text[i - 1] == '\n' || isSymbolThatSkipsTrailingSpace(in.text[i + 1])) {
                    return SKIP;
                }
                if (lastNonSkipped != '\0' && isSymbolThatSkipsTrailingSpace(lastNonSkipped)) {
                    return SKIP;
                }
                processedPos++;
                lastNonSkipped = ' ';
                return ADVANCE;
            }
            else if (c == '\n') {
                lineNumber++;
                processedPos = 0;
                lastNonSkipped = '\0';
                return ADVANCE;
            }
            else {
                processedPos++;
                lastNonSkipped = c;
                return ADVANCE;
            }
            };
        for (int i = 0; !fEnd; i++) {
            if (in.text[i] == '\0') {
                flushBuf(1);
                break;
            }

            if (in.text[i] == '|') {
                int k;
                for (k = i; in.text[k] != '\n' && in.text[k] != '\0'; k++) {}
                if (in.text[k] == '\0') fEnd = true;
                else lineNumber++;
                flushBuf(1);
                i = k;
                processedPos = 0;
                lastNonSkipped = '\0';
                continue;
            }

            auto h = handleCharForProcessedPos(i);
            if (h == SKIP) continue;

            if (!fEnd) {
                char c = in.text[i];
                if (c == ' ' && fCo) {
                    flushBuf(1);
                }
                else {
                    std::string s(1, c);
                    if (check(s, typeComma) || check(s, typeSemicolon) || check(s, typeLeftBrace) || check(s, typeRightBrace) || check(s, typeLeftThesis) || check(s, typeRightThesis) || check(s, typeMulti) || check(s, typeDel) ||check(s, typePlus) || check(s, typeMinus) || check(s, typeEquals)) {
                        flushBuf(1);
                        int colForSymbol = processedPos;
                        std::string sym(1, c);
                        words.push_back({ sym, lineNumber, colForSymbol });
                    }
                    else if (c == '\'') {
                        fCo = !fCo;
                        bufWord += c;
                    }
                    else {
                        bufWord += c;
                    }
                }
            }
        }
        flushBuf(1);

        auto isFunctionDefinition = [&](int funcIdx)->bool {
            for (int k = funcIdx + 1; k < (int)words.size(); ++k) {
                if (check(words[k].txt, typeLeftBrace)) return true;
                if (check(words[k].txt, typeSemicolon)) return false;
            }
            return false;
            };

        auto getFunctionName = [&](int funcIdx)->std::string {
            for (int k = funcIdx + 1; k < (int)words.size(); ++k) {
                if (check(words[k].txt, typeIdentificator)) return words[k].txt;
                if (check(words[k].txt, typeSemicolon) || check(words[k].txt, typeLeftThesis) || check(words[k].txt, typeLeftBrace)) break;
            }
            return std::string("<anon>");
            };

        auto FindIdInScope = [&](IT::IdTable& table, const std::string& name, const std::string& scope)->int {
            for (int ii = 0; ii < table.size; ++ii) {
                if (table.table[ii].id == name && table.table[ii].nestingName == scope) return ii;
            }
            return TI_NULLIDX;
            };

        auto FindStringLiteral = [&](IT::IdTable& table, const std::string& val)->int {
            for (int ii = 0; ii < table.size; ++ii) {
                IT::Entry& e = table.table[ii];
                if (e.idtype == IT::IDTYPE::L && e.iddatatype == IT::IDDATATYPE::STR) {
                    int len = (unsigned char)e.value.vstr[0].len;
                    if (len == (int)val.length() && std::strncmp(e.value.vstr[0].str, val.c_str(), len) == 0) {
                        return ii;
                    }
                }
            }
            return TI_NULLIDX;
            };

        auto FindNumberLiteral = [&](IT::IdTable& table, int num)->int {
            for (int ii = 0; ii < table.size; ++ii) {
                IT::Entry& e = table.table[ii];
                if (e.idtype == IT::IDTYPE::L && e.iddatatype == IT::IDDATATYPE::INT) {
                    if (e.value.vint == num) return ii;
                }
            }
            return TI_NULLIDX;
            };
        for (int i = 0; i < (int)words.size(); ++i) {
            const Token& t = words[i];

            if (check(t.txt, typeInteger)) addLex(LEX_INTEGER, t.line);
            else if (check(t.txt, typeString)) addLex(LEX_STRING, t.line);
            else if (check(t.txt, typeFunction)) addLex(LEX_FUNCTION, t.line);
            else if (check(t.txt, typeDeclare)) addLex(LEX_DECLARE, t.line);
            else if (check(t.txt, typePrint)) addLex(LEX_PRINT, t.line);
            else if (check(t.txt, typeReturn)) addLex(LEX_RETURN, t.line);
            else if (check(t.txt, typeMain)) addLex(LEX_MAIN, t.line);
            else if (check(t.txt, typeIdentificator)) {
                addLex(LEX_ID, t.line);
                int idxFirstLE = lextable.size - 1;

                IT::Entry idEntry{};
                idEntry.id = t.txt;
                idEntry.idxfirstLE = idxFirstLE;
                idEntry.iddatatype = IT::IDDATATYPE::INT;
                idEntry.idtype = IT::IDTYPE::V;
                idEntry.value.vint = 0;
                idEntry.nestingName = currentScope();

                // --- Function ---
                if (i > 1 && check(words[i - 2].txt, typeInteger) && check(words[i - 1].txt, typeFunction)) {
                    idEntry.iddatatype = IT::IDDATATYPE::INT;
                    idEntry.idtype = IT::IDTYPE::F;
                    if (isFunctionDefinition(i - 1)) {
                        idEntry.nestingName = idEntry.id;
                        blockStack.push_back(idEntry.id);
                    }
                    else {
                        idEntry.nestingName = currentScope();
                    }
                    if (idEntry.id.length() > 5) ERROR_THROW_IN(124, t.line, t.col);
                }
                else if (i > 1 && check(words[i - 2].txt, typeString) && check(words[i - 1].txt, typeFunction)) {
                    idEntry.iddatatype = IT::IDDATATYPE::STR;
                    idEntry.idtype = IT::IDTYPE::F;
                    if (isFunctionDefinition(i - 1)) {
                        idEntry.nestingName = idEntry.id;
                        blockStack.push_back(idEntry.id);
                    }
                    else {
                        idEntry.nestingName = currentScope();
                    }
                    if (idEntry.id.length() > 5) ERROR_THROW_IN(124, t.line, t.col);
                }
                // --- Var ---
                else if (i > 0 && check(words[i - 1].txt, typeInteger)) {
                    idEntry.iddatatype = IT::IDDATATYPE::INT;
                    idEntry.idtype = IT::IDTYPE::V;
                    idEntry.value.vint = 0;
                    idEntry.nestingName = currentScope();
                    if (idEntry.id.length() > 5) ERROR_THROW_IN(123, t.line, t.col);
                }
                else if (i > 0 && check(words[i - 1].txt, typeString)) {
                    idEntry.iddatatype = IT::IDDATATYPE::STR;
                    idEntry.idtype = IT::IDTYPE::V;
                    idEntry.value.vstr[0].len = 0;
                    idEntry.value.vstr[0].str[0] = '\0';
                    idEntry.nestingName = currentScope();
                    if (idEntry.id.length() > 5) ERROR_THROW_IN(123, t.line, t.col);
                }
                else if (i + 1 < (int)words.size() && check(words[i + 1].txt, typeLeftThesis)) {
                    continue;
                }

                // ---Param ---
                bool isParam = false;
                if (i > 0) {
                    if (check(words[i - 1].txt, typeLeftThesis) || check(words[i - 1].txt, typeComma)) {
                        isParam = true;
                    }
                    else if ((check(words[i - 1].txt, typeInteger) || check(words[i - 1].txt, typeString)) &&
                        i > 1 &&
                        (check(words[i - 2].txt, typeLeftThesis) || check(words[i - 2].txt, typeComma))) {
                        isParam = true;
                    }
                }
                if (isParam) {
                    bool foundFunction = false;
                    for (int j = i - 1; j >= 0; --j) {
                        if (check(words[j].txt, typeFunction)) { foundFunction = true; break; }
                        if (check(words[j].txt, typeSemicolon) || check(words[j].txt, typeLeftBrace) || check(words[j].txt, typeRightBrace)) break;
                    }
                    if (foundFunction) {
                        idEntry.idtype = IT::IDTYPE::P;
                        idEntry.nestingName = currentScope();
                    }
                }
                int existingIdx = FindIdInScope(idtable, idEntry.id, idEntry.nestingName);
                if (existingIdx == TI_NULLIDX) {
                    IT::Add(idtable, idEntry);
                }
                else {
                    IT::Entry& exist = idtable.table[existingIdx];
                    if (idEntry.idxfirstLE < exist.idxfirstLE) exist.idxfirstLE = idEntry.idxfirstLE;
                }
            }

            else if (check(t.txt, typeStringLiteral)) {
                addLex(LEX_LITERAL, t.line);
                int idxFirstLE = lextable.size - 1;

                std::string literalValue = t.txt;
                if (literalValue.length() >= 2) literalValue = literalValue.substr(1, literalValue.length() - 2);

                int found = FindStringLiteral(idtable, literalValue);
                if (found == TI_NULLIDX) {
                    IT::Entry idEntry{};
                    idEntry.id = "S_LIT_" + std::to_string(idtable.size);
                    idEntry.idxfirstLE = idxFirstLE;
                    idEntry.iddatatype = IT::IDDATATYPE::STR;
                    idEntry.idtype = IT::IDTYPE::L;
                    idEntry.nestingName = blockStack.empty() ? std::string("main") : blockStack.back();
                    idEntry.value.vstr[0].len = (char)literalValue.length();
                    std::strncpy(idEntry.value.vstr[0].str, literalValue.c_str(), TI_STR_MAXSIZE - 1);
                    idEntry.value.vstr[0].str[TI_STR_MAXSIZE - 1] = '\0';
                    IT::Add(idtable, idEntry);
                }
                else {
                    if (idxFirstLE < idtable.table[found].idxfirstLE) idtable.table[found].idxfirstLE = idxFirstLE;
                }
            }
            else if (check(t.txt, typeNumbLiteral)) {
                addLex(LEX_LITERAL, t.line);
                int idxFirstLE = lextable.size - 1;

                int numValue = 0;
                try { numValue = std::stoi(t.txt); }
                catch (...) { numValue = 0; }

                int found = FindNumberLiteral(idtable, numValue);
                if (found == TI_NULLIDX) {
                    IT::Entry idEntry{};
                    idEntry.id = "N_LIT_" + std::to_string(idtable.size);
                    idEntry.idxfirstLE = idxFirstLE;
                    idEntry.iddatatype = IT::IDDATATYPE::INT;
                    idEntry.idtype = IT::IDTYPE::L;
                    idEntry.nestingName = blockStack.empty() ? std::string("main") : blockStack.back();
                    idEntry.value.vint = numValue;
                    IT::Add(idtable, idEntry);
                }
                else {
                    if (idxFirstLE < idtable.table[found].idxfirstLE) idtable.table[found].idxfirstLE = idxFirstLE;
                }
            }
            else if (check(t.txt, typeRightBrace)) {
                addLex(LEX_BRACELET, t.line);
                if (!blockStack.empty()) blockStack.pop_back();
            }
            else if (check(t.txt, typeLeftBrace)) {
                addLex(LEX_LEFTBRACE, t.line);
                std::string blockName;
                for (int j = i - 1; j >= 0; --j) {
                    if (check(words[j].txt, typeMain)) { blockName = "main"; break; }
                    if (check(words[j].txt, typeFunction)) {
                        if (isFunctionDefinition(j)) blockName = getFunctionName(j);
                        else blockName.clear();
                        break;
                    }
                    if (check(words[j].txt, typeSemicolon) || check(words[j].txt, typeRightBrace)) break;
                }
                if (blockName.empty()) blockName = currentScope();
                blockStack.push_back(blockName);
            }
            else if (check(t.txt, typeRightThesis)) addLex(LEX_RIGHTHESIS, t.line);
            else if (check(t.txt, typeLeftThesis)) addLex(LEX_LEFTHESIS, t.line);
            else if (check(t.txt, typeSemicolon)) addLex(LEX_SEMICOLON, t.line);
            else if (check(t.txt, typeComma)) addLex(LEX_COMMA, t.line);
            else if (check(t.txt, typePlus)) addLex(LEX_PLUS, t.line);
            else if (check(t.txt, typeMinus)) addLex(LEX_MINUS, t.line);
            else if (check(t.txt, typeMulti)) addLex(LEX_STAR, t.line);
            else if (check(t.txt, typeDel)) addLex(LEX_DIRSLASH, t.line);
            else if (check(t.txt, typeEquals)) addLex(LEX_EQUALS, t.line);
            else {
                std::cerr << "Ошибка лексического анализа: неожиданный токен \"" << t.txt
                    << "\" на строке " << t.line << ", позиция " << t.col << std::endl;
                ERROR_THROW_IN(120, t.line, t.col);
                return;
            }
        }

        // --- Вывод таблиц  ---
        std::cout << "\n\nТаблица лексем:\n";
        for (int i = 0; i < lextable.size; i++) {
            std::cout << i << '\t' << "SN: " << lextable.table[i].sn
                << ", Lexema: " << lextable.table[i].lexema << std::endl;
        }

        std::cout << "\n\nТаблица идентификаторов:\n";
        std::cout << std::left << std::setw(10) << "Index"
            << std::setw(15) << "IdxfirstLE"
            << std::setw(20) << "ID"
            << std::setw(15) << "DataType"
            << std::setw(15) << "IDType"
            << std::setw(20) << "Nesting"
            << std::setw(15) << "Value"
            << std::endl;
        std::cout << std::string(110, '-') << std::endl;

        for (int i = 0; i < idtable.size; i++) {
            IT::Entry& entry = idtable.table[i];
            std::string dataType =
                (entry.iddatatype == IT::IDDATATYPE::INT ? "INT" :
                    entry.iddatatype == IT::IDDATATYPE::STR ? "STR" : "Unknown");
            std::string idType =
                (entry.idtype == IT::IDTYPE::V ? "Variable" :
                    entry.idtype == IT::IDTYPE::F ? "Function" :
                    entry.idtype == IT::IDTYPE::P ? "Parameter" :
                    entry.idtype == IT::IDTYPE::L ? "Literal" : "Unknown");
            std::string valueStr =
                (entry.iddatatype == IT::IDDATATYPE::INT) ? std::to_string(entry.value.vint) :
                (entry.iddatatype == IT::IDDATATYPE::STR) ?
                std::string(entry.value.vstr[0].str, entry.value.vstr[0].len) : "-";

            std::string nestingName = entry.nestingName;

            std::cout << std::left << std::setw(10) << i
                << std::setw(15) << entry.idxfirstLE
                << std::setw(20) << entry.id
                << std::setw(15) << dataType
                << std::setw(15) << idType
                << std::setw(20) << nestingName
                << std::setw(15) << valueStr
                << std::endl;
        }
        std::cout << '\n';
    }

}
