#ifndef TEXT_EDITOR_H
#define TEXT_EDITOR_H

#include <iostream>
#include <fstream>
#include<cstdlib>
#include<vector>
#include<string>
#include<cctype>

using namespace std;

void AddText();
void DisplayContent();
void Empty();
string encryption(string& content);
string decryption(string& content);
void encryptContent();
void decryptContent();
void mergefile();
void CountNumWords();
void CountNumberChar();
void CountNumberline();
void searchword();
void count();
void to_upper();
void to_lower();
void first_caps();
void save();


#endif
