//Amr Zaki AbdelRazik - 20245040
//Ziad Yasser Arab - 20245023
#include <iostream>
#include <string>
#include <vector>
#include "musictrack.h"
using namespace std;

int main()
{
    vector<musictrack> playlists;
    int choice;

    do
    {
        cout << "\n==== MUSIC PLAYLIST MENU ====\n";
        cout << "1.  Create a new playlist\n";
        cout << "2.  Add new songs to a playlist\n";
        cout << "3.  Remove a playlist\n";
        cout << "4.  Copy a playlist\n";
        cout << "5.  Display total playlists created\n";
        cout << "6.  Show longest song among ALL playlists\n";
        cout << "7.  Compare two playlists\n";
        cout << "8.  Play a song by index\n";
        cout << "9.  Display common songs\n";
        cout << "10. Display unique songs\n";
        cout << "11. Remove last song\n";
        cout << "12. Print all songs\n";
        cout << "13. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (!cin)
        {
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch (choice)
        {

        case 1:
        {
            int size;
            cout << "Enter playlist size: ";
            cin >> size;
            playlists.push_back(musictrack(size));
            cout << "Playlist created.\n";
        }
        break;

        case 2:
        {
            int index;
            cout << "Enter playlist number: ";
            cin >> index;

            if (index < 0 || index >= (int)playlists.size())
            {
                cout << "Invalid playlist.\n";
                break;
            }

            int idx;
            string name;
            double time;
            cout << "Song index: ";
            cin >> idx;
            cout << "Name: ";

            
            cin.ignore(1000, '\n'); 
            getline(cin, name);     
            

            cout << "Duration: ";
            cin >> time;

            playlists[index].addNewSong(name, time, idx);
            cout << "Song added.\n";
        }
        break;


        case 3:
        {
            int index;
            cout << "Enter playlist number: ";
            cin >> index;

            if (index < 0 || index >= (int)playlists.size())
                cout << "Invalid playlist.\n";
            else
            {
                playlists.erase(playlists.begin() + index);
                cout << "Playlist removed.\n";
            }
        }
        break;


        case 4:
        {
            int i;
            cout << "Enter playlist to copy: ";
            cin >> i;

            if (i < 0 || i >= (int)playlists.size())
                cout << "Invalid.\n";
            else
            {
                playlists.push_back(playlists[i]);
                cout << "Copied.\n";
            }
        }
        break;


        case 5:
        {
            if (playlists.empty())
                cout << "No playlist created.\n";
            else
                cout << "Total playlists: " << playlists[0].getcounter() << endl;
        }
        break;


        case 6:
        {
            double longest = 0.0;
            for (auto& pl : playlists)
            {
                longest = max(longest, pl.getLongestDuration());
            }
            cout << "Longest song duration: " << longest << endl;
        }
        break;


        case 7:
        {
            int a, b;
            cout << "Enter playlist A: ";
            cin >> a;
            cout << "Enter playlist B: ";
            cin >> b;
            if (a < 0 || b < 0 || a >= (int)playlists.size() || b >= (int)playlists.size())
                cout << "Invalid\n";
            else
                cout << ((playlists[a] >= playlists[b]) ? "A >= B\n" : "A < B\n");
        }
        break;


        case 8:
        {
            int p, s;
            cout << "Enter playlist index: ";
            cin >> p;
            cout << "Song index: ";
            cin >> s;

            if (p < 0 || p >= (int)playlists.size())
                cout << "Invalid playlist\n";
            else
                cout << playlists[p][s].songName << " / " << playlists[p][s].duration << endl;
        }
        break;


        case 9:
        {
            int a, b;
            cout << "Enter playlist A: ";
            cin >> a;
            cout << "Enter playlist B: ";
            cin >> b;

            musictrack common = playlists[a] + playlists[b];
            cout << "Common songs:\n";
            cout << common;
        }
        break;


        case 10:
        {
            int a, b;
            cout << "Enter playlist A: ";
            cin >> a;
            cout << "Enter playlist B: ";
            cin >> b;

            musictrack uniq = playlists[a] - playlists[b];
            cout << "Unique songs A-B:\n";
            cout << uniq;
        }
        break;


        case 11:
        {
            int x;
            cout << "Enter playlist index: ";
            cin >> x;
            playlists[x]--;
        }
        break;


        case 12:
        {
            int x;
            cout << "Enter playlist index: ";
            cin >> x;
            cout << playlists[x];
        }
        break;


        case 13:
            cout << "Goodbye\n";
            break;

        default:
            cout << "Wrong choice\n";
            break;
        }

    } while (choice != 13);

    return 0;
}

