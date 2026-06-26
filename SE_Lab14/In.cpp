#include "stdafx.h"
#include "In.h"
#include "Error.h"

using namespace std;

namespace In
{
    IN getin(wchar_t infile[])
    {
        IN in;
        in.size = 0;
        in.lines = 1;
        in.ignor = 0;
        int col = 1;
        unsigned char* buff = new unsigned char[IN_MAX_LEN_TEXT];
        ifstream fin(infile);
        if (infile == nullptr || infile[0] == L'\0') {
            delete[] buff;
            throw ERROR_THROW(117); 
        }
        if (!fin.is_open()) {
            delete[] buff; 
            throw ERROR_THROW(115);
        }
        if (fin.fail()) { throw ERROR_THROW(110); }

        while (in.size < IN_MAX_LEN_TEXT)
        {
            char c;
            fin.get(c);
            unsigned char x = c;

            if (fin.eof())
            {
                buff[in.size] = '\0';
                break;
            }

            switch (in.code[x])
            {
            case IN::T: 
                buff[in.size] = x;
                in.size++;
                col++;
                break;

            case IN::I:  
                in.ignor++;
                break;

            case IN::F: 
                throw ERROR_THROW_IN(111, in.lines, col);
                break;

            default:     
                buff[in.size] = in.code[x];
                in.size++;
                col++;
                break;
            }

            if (x == IN_CODE_ENDL)
            {
                in.lines++;
                col = 1;
            }
        }
        in.text = buff;
        return in;
    }
}