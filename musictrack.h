//Amr Zaki AbdelRazik - 20245040
//Ziad Yasser Arab - 20245023
#ifndef MUSICTRACK_H
#define MUSICTRACK_H

#include <iostream>
#include <string>
using namespace std;

struct song
{
    string songName="";
    double duration=0.0;
};

class musictrack
{
private:
    song* playlist;
    int playlistSize;
    static int counter;

public:
    musictrack(int number);
    ~musictrack();
    musictrack(const musictrack& other);
    void addNewSong(string name, double time, int index);
    int getcounter();
    musictrack& operator=(const musictrack& d1);
    int getSize() const;
    friend ostream& operator<<(ostream& os, const musictrack& d1);

    song* getPlaylist();
    double getLongestDuration();

    friend bool operator>=(const musictrack& d1, const musictrack& d2);

    song& operator[](int n);

    musictrack operator+(const musictrack& other);
    musictrack operator-(const musictrack& other);
    musictrack operator--(int);
};

#endif
