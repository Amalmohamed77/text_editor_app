#include"text_editor.h"

void CountNumWords()

{
    cout << "please enter the filename: ";
    string name;
    cin >> name;


    ifstream fin("name");
    int word = 1;
    char ch;
    fin.seekg(0, ios::beg);

    while (fin)
    {
        fin.get(ch);
        if (ch == ' ' || ch == '\n')
            word++;
    }

    cout << "\nWords=" << word << "\n";
    fin.close();




}


void mergefile()
{
    ifstream infile1, infile2;
    ofstream outfile;
    char file1[100], file2[100], target[100];
    string output;
    cout << "enter first file name <---";
    cin >> file1;
    cout << "enter second file name <---";
    cin >> file2;
    cout << "enter the the target file name <---";
    cin >> target;

    infile1.open(file1);
    infile2.open(file2);

    if (!infile1 || !infile2)
    {
        cout << "invalid file name.";
    }

    outfile.open(target);
    if (!outfile)
    {
        cout << "invalid file name.";

    }

    while (infile1.eof() == 0)
    {
        infile1 >> output;
        outfile << output << endl;
    }

    while (infile2.eof() == 0)
    {
        infile2 >> output;
        outfile << output << endl;

    }

    infile1.close();
    infile2.close();
    outfile.close();


}

void CountNumberChar()
{
    cout << "please enter the filename: ";
    string name;
    cin >> name;

    string line;
    int sum = 0;
    ifstream inData;
    inData.open("name");

    while (!inData.eof())
    {
        getline(inData, line);

        int numofChars = line.length();
        for (unsigned int n = 0; n < line.length(); n++)
        {
            if (line.at(n) == ' ')
            {
                numofChars--;
            }
        }
        sum = numofChars + sum;
    }
    cout << "Number of characters: " << sum << endl;
}

void CountNumberline()
{
    string filename;
    cout << "Enter filename:";
    cin >> filename;

    string line;
    int count = 0;

    ifstream mFile(filename);

    if (mFile.is_open())
    {
        while (mFile.peek() != EOF)
        {
            getline(mFile, line);
            count++;
        }
        mFile.close();
        cout << "Number of lines in the file are: " << count << endl;
    }
    else
        cout << "Couldn't open the file\n";
}

void searchword()
{
    cout << "please enter the filename: ";
    string name;
    cin >> name;


    ifstream fin;
    fin.open("name");
    if (fin.fail())
    {
        cout << "Input file opening failed.\n";
        exit(1);
    }
    string search;
    cout << "Please enter a name: ";
    cin >> search;
    bool isFound = 0;
    while (!fin.eof())
    {
        string temp = "";
        getline(fin, temp);
        for (int i = 0; i < search.size(); i++)
        {
            if (temp[i] == search[i])
                isFound = 1;
            else
            {
                isFound = 0;
                break;
            }
        }

        if (isFound)
        {
            cout << "Password is: ";
            for (int i = search.size() + 1; i < temp.size(); i++)
                cout << temp[i];

            break;
        }

    }

    if (fin.eof() && (!isFound))
    {
        cout << "Name not found!\n";
    }

    fin.close();

}



void count()
{
    string filename;
    cout << "pls enter the filename:<---";
    cin >> filename;
    ifstream file(filename.c_str());

    if (file.is_open())
    {
        cout << "sucess to open :)  \n ";
        int count = 0;
        string search;
        cout << "enter the word:";
        cin >> search;

        /*for(int j=0; j<search.length();j++)
        {
            search[j]=toupper(search[j]);
        }*/
        string content;
        while (!file.eof())
        {
            getline(file, content);
            //content=isupper(content);
            //search=isupper(search);
            //tp_upper(content);
            //to_upper(search);
            //transform(content.begin(), content.end(), content.begin(), ::toupper);
            //transform(search.begin(), search.end(), search.begin(), ::toupper);



            for (int i = 0; i < content.length(); i++)
            {
                content[i] = toupper(content[i]);
            }

            for (int j = 0; j < search.length(); j++)
            {
                search[j] = toupper(search[j]);
            }



            if (content == search)
            {
                count++;
            }
        }
        cout << "the word__ " << search << " __is: " << count << endl;

    }
    else
    {
        cout << "failed.";
    }

}

void to_upper()
{
    fstream file;
    char name[100], ch;
    vector<char> main;
    cout << "Enter the file name : ";
    cin >> name;
    file.open(name, ios::in);
    while (!file.eof() && !file.fail())
    {
        file.get(ch);
        main.push_back(toupper(ch));
    }
    file.close();
    file.open(name, ios::out);
    for (int i = 0; i < main.size() - 1; ++i)
    {
        file.put(main[i]);
    }
    file.close();



}

void to_lower()
{
    fstream file;
    char name[100], ch;
    vector<char> main;
    cout << "Enter the file name : ";
    cin >> name;
    file.open(name, ios::in);
    while (!file.eof() && !file.fail())
    {
        file.get(ch);
        main.push_back(tolower(ch));
    }
    file.close();
    file.open(name, ios::out);
    for (int i = 0; i < main.size() - 1; ++i)
    {
        file.put(main[i]);
    }
    file.close();


}
void first_caps()
{
    fstream file;
    char name[100], ch;
    vector<char> main;
    cout << "Enter the file name : ";
    cin >> name;
    file.open(name, ios::in);
    while (!file.eof() && !file.fail())
    {
        file.get(ch);
        main.push_back(ch + 1);
        file << endl;
    }
    file.close();
    file.open(name, ios::out);
    for (int i = 0; i < main.size() - 1; ++i)
    {
        file.put(main[i]);

    }
    file << endl;
    file.close();
}


void AddText()
{
    string filename;
    cout << "please enter the filename: ";
    cin >> filename;
    ofstream dataFile;
    string content;
    dataFile.open(filename, ios::app);
    if (dataFile.fail()) {
        cout << "ERROR ACCESSING YOUR FILE.\n\n" << endl;
    }
    else {
        cout << "FILE OPENED SUCCESSFULLY.\n\n";
        cout << "ADD TEXT BELOW.....\n\n";

        while (getline(cin, content, '\n')) {
            dataFile << content << '\n';

        }
    }
}


void DisplayContent()
{

    string filename;
    cout << "please enter the filename: ";
    cin >> filename;

    fstream dataFile;
    string content;
    dataFile.open(filename, ios::in);
    if (dataFile.fail()) {
        cout << "ERROR ACCESSING YOUR FILE." << endl;
        dataFile.open(filename, ios::out);
        cout << "NEW FILE CREATED SUCCESSFULLY.\n\n";
        dataFile.open(filename, ios::in);
        cout << "FILE OPENED SUCCESSFULLY.\n\n";
        cout << "READING PENDING.....\n\n";
        getline(dataFile, content);
        while (dataFile) {
            cout << content << endl;
            getline(dataFile, content);
        }
        dataFile.close();
        cout << "FILE READ SUCCESSFULLY.";
    }
    else {
        cout << "FILE OPENED SUCCESSFULLY.\n\n";
        cout << "READING PENDING.....\n\n";
        getline(dataFile, content);
        while (dataFile) {
            cout << content << endl;
            getline(dataFile, content, '\0');
        }
        dataFile.close();
        cout << "\nFILE READ SUCCESSFULLY.";
    }
}


void Empty()
{
    string filename;
    cout << "please enter the filename: ";
    cin >> filename;

    ofstream file;
    file.open("test.txt", ofstream::out | ofstream::trunc);
    file.close();

}


string encryption(string& content) {
    for (int i = 0; i < content.length(); ++i) {
        if (content[i] != '\n') {
            content[i] = content[i] + 1;
        }
    }
    return content;
}
string decryption(string& content) {
    for (int i = 0; i < content.length(); ++i) {
        if (content[i] != '\n') {
            content[i] = content[i] - 1;
        }
    }
    return content;
}


void encryptContent()
{
    string filename;
    cout << "please enter the filename: ";
    cin >> filename;


    //string deleted;
    fstream datafile;
    string content;
    datafile.open(filename);
    if (datafile.fail()) {
        cout << "ERROR ACCESSING YOUR FILE." << endl;
    }
    else {
        cout << "FILE OPENED SUCCESSFULLY.\n\n";
        cout << "READING PENDING.....\n\n";
        //getline(dataFile,content,'\0');
        while (datafile) {
            getline(datafile, content, '\0');
        }
        encryption(content);
        cout << content;
        ofstream datafile(filename, ios::out);
        datafile << content;
        cout << "\nFILE READ SUCCESSFULLY.";
        datafile.close();
    }
}

void decryptContent()
{

    string filename;
    cout << "please enter the filename: ";
    cin >> filename;
    //string deleted;
    fstream datafile;
    string content;
    datafile.open(filename);
    if (datafile.fail()) {
        cout << "ERROR ACCESSING YOUR FILE." << endl;
    }
    else {
        cout << "FILE OPENED SUCCESSFULLY.\n\n";
        cout << "READING PENDING.....\n\n";
        //getline(dataFile,content,'\0');
        while (datafile) {
            getline(datafile, content, '\0');
        }
        decryption(content);
        cout << content;
        ofstream datafile(filename, ios::out);
        datafile << content;
        cout << "\nFILE READ SUCCESSFULLY.";
        datafile.close();
    }
}


void save()
{

    string filename, save_name;
    bool result;
    cout << "please enter the filename: ";
    cin >> filename;

    fstream datafile;
    datafile.open(filename);
    if (datafile.fail()) {
        cout << "ERROR ACCESSING YOUR FILE." << endl;
    }
    else {
        cout << "FILE OPENED SUCCESSFULLY.\n\n";
        cout << "READING PENDING.....\n\n";

        if (datafile)
        {
            cout << "please enter the filename to save in:\n";
            cin >> save_name;

            result = rename("filename", "save_name");
            if (result == 1)
            {
                cout << "success to save\n thank you!\n";

            }
            else
            {
                cout << "cant save in this name.\n try again:\n";
                save();
            }




        }
    }

}

