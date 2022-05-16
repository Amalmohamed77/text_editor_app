#include"text_editor.h"

int main()
{
    int choice;

    cout << "1. Add new text to the end of the file\n"
        "2. Display the content of the file\n"
        "3. Empty the file\n"
        "4. Encrypt the file content\n"
        "5. Decrypt the file content\n"
        "6. Merge another file\n"
        "7. Count the number of words in the file.\n"
        "8. Count the number of characters in the file\n"
        "9. Count the number of lines in the file\n"
        "10. Search for a word in the file\n"
        "11. Count the number of times a word exists in the file\n"
        "12. Turn the file content to upper case.\n"
        "13. Turn the file content to lower case.\n"
        "14. Turn file content to 1st caps (1st char of each word is capital)\n"
        "15. Save\n"
        "16. Exit" << endl;
    cin >> choice;

    switch (choice)
    {
    case 1:
        AddText();
        break;

    case 2:
        DisplayContent();
        break;

    case 3:
        Empty();
        break;

    case 4:
        encryptContent();
        break;

    case 5:
        decryptContent();
        break;
    case 6:
        mergefile();
        break;

    case 7:
        CountNumWords();
        break;

    case 8:
        CountNumberChar();
        break;

    case 9:
        CountNumberline();
        break;

    case 10:
        searchword();
        break;

    case 11:
        count();
        break;
    case 12:
        to_upper();
        break;

    case 13:
        to_lower();
        break;
    case 14:
        first_caps();
        break;
    case 15:
        save();
        break;

    case 16:
        cout << "thank you for using this app.\n";
        break;
        return 0;

    default:
        cout << "INVALID CHOICE , PLease try again." << endl;

    }

    return 0;





}
