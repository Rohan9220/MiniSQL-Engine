


#include "../include/metadata.h"
#include <fstream>
#include <sstream>
#include <iostream>

using namespace std;

vector<Column> loadMetadata(string tableName)
{
    vector<Column> schema;

    string filePath = "data/" + tableName + ".meta";

    ifstream file(filePath);

    if(!file)
    {
        cout << "Error: Metadata file not found for table: " 
             << tableName << endl;
        return schema;
    }

    int columnCount;
    file >> columnCount;

    file.ignore(); // skip newline

    for(int i = 0; i < columnCount; i++)
    {
        string line;
        getline(file, line);

        if(line.empty())
        {
            i--;
            continue;
        }

        stringstream ss(line);

        Column col;

        // initialize defaults
        col.constraint = "NONE";
        col.refTable = "";
        col.refColumn = "";

        ss >> col.name >> col.type;

        string word;
        if(ss >> word)
        {
            // FOREIGN KEY CASE
            if(word == "FOREIGN_KEY")
            {
                col.constraint = "FOREIGN_KEY";
                ss >> col.refTable >> col.refColumn;
            }
            else
            {
                // normal constraint (PRIMARY_KEY, UNIQUE, NOT_NULL)
                col.constraint = word;
            }
        }

        schema.push_back(col);
    }

    file.close();

    if(schema.size() != columnCount)
    {
        cout << "Warning: Metadata mismatch in table "
             << tableName << endl;
    }

    return schema;
}