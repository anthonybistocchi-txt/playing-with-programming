#include <iostream>
#include <string>
#include <algorithm> 
#include <windows.h> 

using namespace std;

string toLowerCase(string str) 
{
    transform(str.begin(), str.end(), str.begin(), ::tolower);
    return str;
}

int main()
{
    SetConsoleOutputCP(65001); // console utf 8

    string firstText;
    string secondText;
    string thirdText;
    
    string bestLanguage          = "PHP";
    string bestLanguageFramework = "Laravel";

    string languages[] = { "C", "C++", "Python", "Java", "JavaScript", "Go", "Rust", "PHP", "C#", "Ruby", bestLanguageFramework };
    string operationSystems[] = { "Windows", "Linux", "Mac" };

    cout << "Do you like programming?" << endl;
    getline(cin, firstText); 

    if (toLowerCase(firstText) == "no")
    {
        cout << "Okay man get out of here!" << endl;
        return 0;
    }
    

    cout << "Right... What these languages do you like?" << endl;
    for (const auto& language : languages) {
        cout << "- " << language << endl;
    }

    getline(cin, secondText);
    
    string inputLang = toLowerCase(secondText);

    if (inputLang == "php")
    {
        cout << "PHP! It's my favorite language too!" << endl;
    }
    else if (inputLang == "python")
    {
        cout << "Python... well, it happens, is very gay... but i don t have prejudice against it." << endl;
    }
    else 
    {
        cout << "This language is cool too! Just not as good as " << bestLanguage << " and especially " << bestLanguageFramework << "... sorry." << endl;
    }

    cout << "\nOkay and.." << endl;
    cout << "What operation system are you using? (Windows, Linux, Mac)" << endl;
    cout << "This is define if you are a real programmer or just a normal perso or gay... rsrs" << endl;

    getline(cin, thirdText);
    string inputOS = toLowerCase(thirdText);

    if (inputOS == "linux")
    {
        if (inputLang == "php" || inputLang == "laravel")
        {
            cout << "You are a true PHP master!" << endl;
            return 0;
        }

        if (inputLang == "python")
        {
            cout << "Linux with python? why not use" << bestLanguage << " or" << bestLanguageFramework << " there are so many for web and many for low level" << endl;
        }
        
        
        cout << "You are a real programmer!" << endl;
    } 
    else if (inputOS == "mac")
    {
        if (inputLang == "python")
        {
            cout << "Mac and Python? You must be rich and very very gayy!" << endl;
            return 0;
        }
        
        cout << "Rich programmer detected!" << endl;
    }
    else if (inputOS == "windows")
    {
        if (inputLang == "python") {
            cout << "Windows and Python? Dangerous combination." << endl;
            return 0;
        } 

        if (inputLang == "php")
        {
            cout << "Windows and PHP? okay, PHP save you rs!" << endl;
            return 0;
        }
        else {
            cout << "Just a normal person." << endl;
        }
    }
    else 
    {
        cout << "Unknown OS." << endl;
    }

    return 0;
}