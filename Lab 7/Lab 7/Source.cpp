#include "Song.h"
#include "iostream"
#include "iomanip"
using namespace std;

int main()
{
	string title;
	string artist;

	Song yourSong;
	Song anotherSong("All of Me", "Billie Holliday");

	cout << "Here are the songs:\n\n";

	cout << "Your Song:\n";
	yourSong.displaySong();

	cout << "Another Song:\n";
	anotherSong.displaySong();


	cout << "Enter information about your song:\n";

	cout << left;
	cout << setw(9) << "Title:";
	getline(cin, title);
	cout << setw(9) << "Artist:";
	getline(cin, artist);
	cout << right;
	
	cout << endl;

	yourSong.setTitle(title);
	yourSong.setArtist(artist);

	cout << "Here is your song (after the set functions):\n";
	yourSong.displaySong();

}
/* ===================== OUTPUT ==================================
Here are the songs:

Your Song:
Title:
Artist:

Another Song:
Title:   All of Me
Artist:  Billie Holliday

Enter information about your song:
Title:   Like a Prayer
Artist:  Madonna

Here is your song (after the set functions):
Title:   Like a Prayer
Artist:  Madonna

*/