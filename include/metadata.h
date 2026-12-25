




#ifndef METADATA_H
#define METADATA_H

#include <vector>
#include <string>

using namespace std;

struct Column
{
    string name;
    string type;
    string constraint;


// for FOREIGN KEY

    string refTable;
    string refColumn;
};

vector<Column> loadMetadata(string tableName);

#endif