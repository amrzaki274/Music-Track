//Amr Zaki AbdelRazik - 20245040
//Ziad Yasser Arab - 20245023



#include "musictrack.h"
#include <iostream>
#include <string>
using namespace std;

int musictrack::counter = 0;
int musictrack::getSize() const
{
    return playlistSize;
}
musictrack::musictrack(int number) : playlistSize(number)
{
    playlist = new song[playlistSize];
    counter++;
}

musictrack::~musictrack()
{
    counter--;
    delete[] playlist;
}


void musictrack::addNewSong(string name, double time, int index)
{
    
    if (index < playlistSize) 
    {
        
        playlist[index].songName = name;
        playlist[index].duration = time;
    }
}

int musictrack::getcounter()
{
    return counter;
}

musictrack& musictrack::operator=(const musictrack& d1)
{
    if (this != &d1)
    {
        delete[] playlist;

        playlistSize = d1.playlistSize;
        playlist = new song[playlistSize];

        for (int i = 0; i < playlistSize; i++)
            playlist[i] = d1.playlist[i];
    }
    return *this;
}

ostream& operator<<(ostream& os, const musictrack& d1)
{
    for (int i = 0; i < d1.playlistSize; i++)
    {
        if (d1.playlist[i].songName == "")
        {
            continue;
        }
        os << d1.playlist[i].songName << " / "
            << d1.playlist[i].duration << endl;
    }
    return os;
}

song* musictrack::getPlaylist()
{
    return playlist;
}

double musictrack::getLongestDuration()
{
    double maxDuration = 0.0;
    for (int i = 0; i < playlistSize; ++i)
    {
        if (playlist[i].duration > maxDuration)
            maxDuration = playlist[i].duration;
    }
    return maxDuration;
}

bool operator>=(const musictrack& d1, const musictrack& d2)
{
    return d1.playlistSize >= d2.playlistSize;
}

song& musictrack::operator[](int n)
{
    while (bool f = true)
    {

        if (n < 0 || n >= playlistSize)
        {
            cout << "your indexing is wrong please enter it again" << endl;
            f = true;

        }
        else
            break;
        cin >> n;
    }

    return playlist[n];
}

musictrack musictrack::operator+(const musictrack& other)
{
    musictrack newPlaylist(playlistSize + other.playlistSize);
    for (int i = 0; i < playlistSize; i++)
    {
        for (int j = 0; i < other.playlistSize; i++)
        {
            if (playlist[i].songName == other.playlist[j].songName)
            {
                newPlaylist.playlist[i].songName = playlist[i].songName;
                newPlaylist.playlist[i].duration = playlist[i].duration;
            }
        }
    }
    return newPlaylist;
}

musictrack musictrack::operator-(const musictrack& other)
{
    musictrack newPlaylist(playlistSize + other.playlistSize);
    for (int i = 0; i < playlistSize; i++)
    {
        for (int j = 0; i < playlistSize; i++)
        {
            if (playlist[i].songName != other.playlist[j].songName)
            {
                newPlaylist.playlist[i].songName = playlist[i].songName;
                newPlaylist.playlist[i].duration = playlist[i].duration;
            }
        }
    }
    return newPlaylist;
}

musictrack musictrack::operator--(int)
{
    if (playlistSize > 0)
    {
        playlist[playlistSize - 1].songName = "";
        playlist[playlistSize - 1].duration = 0.0;
    }
    return *this;
}

musictrack::musictrack(const musictrack& other)
{
    
    playlistSize = other.playlistSize;

    
    playlist = new song[playlistSize];

    
    for (int i = 0; i < playlistSize; ++i)
    {
        playlist[i] = other.playlist[i];
    }

    
    counter++;
}