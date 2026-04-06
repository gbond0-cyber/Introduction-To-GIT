#pragma once
#include <string>
using std::string;

class Song
{
private:
	string title;
	string artist;

public:
	Song();
	Song(string title_, string artist_);
	~Song();

	void setTitle(string title_);
	void setArtist(string artist_);
	void displaySong() const;
};

