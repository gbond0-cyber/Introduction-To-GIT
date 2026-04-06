#include "Song.h"
#include <iostream>
#include <iomanip>
using namespace std;

Song::Song()
{
	title = "";
	artist = "";
}

Song::Song(string title_, string artist_)
{
	title = title_;
	artist = artist_;
}

Song::~Song(){}

void Song::setTitle(string title_)
{
	title = title_;
}

void Song::setArtist(string artist_)
{
	artist = artist_;
}

void Song::displaySong() const
{
	cout << left;
	cout << setw(9) << "Title: "  << title << endl;
	cout << setw(9) << "Artist: " << artist << endl << endl;
	cout << right;
}
//hi