/*
In a music contest, 200 judges vote for the top songs out of 50 songs. 
Write a program that reads the names of the songs (store them in a vector object) and displays the top five songs.
If there is a tie in the fifth place, the program should display the “tied” songs. 
To vote for a song, the judge enters its title. 
Each judge can vote up to five songs or less and enter the word end as a song title.
Assume that the judge does not vote for the same song more than once. 

To sort the array, use the selection sort algorithm.
*/
#include <iostream>
#include <vector>
using std::cin;
using std::cout;
using std::string;
using std::vector;
using std::endl;


short voter=200;
short top_song=50;
short max_vote=5;
//What do we have here?
//a vector of songs names of 50.
//a 200 judges each one can vote up to 5 votes
//Voting: judges insert the songs titles ,once the insertion is empty ,move to the next judges
//So we need to an array of 50 , each cell store the number of votes.
//Sorting by Selection sort algo , Then display the top 5 songs with votes
//Caution for voting the same song more than one per iteration of judges

void Insertion(vector<string> &SongName) ;
void Vote_per_one_judge(vector<string> &SongName , int votes[] , int no_votes);
int SongIndex(vector<string> &v , string s);
void Selection_sort_D(vector<string> & SongName , int votes[]);

void Print_N(vector<string>&SongName , int n);
void Print_N(vector<string>&SongName , int votes[] , int n);

int main()
{
    vector<string> songs(top_song);
    int votes[top_song];
    for (int i=0 ; i<top_song ; i++)
        votes[i]=0;
    cout<<"Songs title Insertion:\n";
    Insertion(songs);
    for (int i=0 ; i<voter ; i++)
    {
        cout<<"Judge "<<i+1<<" :\n";
        Vote_per_one_judge(songs ,votes , max_vote  );
    }
    Selection_sort_D(songs ,votes);
    Print_N(songs ,votes ,5);
    return 0;
}

void Insertion(vector<string> &SongName) {
    for (int i=0 ; i<top_song ; i++)
    {
        cout<<"song "<<i+1<<" :";
        cin>>SongName[i];
    }
    cout<<"Insertion is Done.\n";
}

void Vote_per_one_judge(vector<string> &SongName , int votes[] , int no_votes){
    cout<<"Insert the exact song title. if Done voting insert -1 \n";
    int voted[no_votes];
    for (int i=1 ; i<=no_votes ; i++)
    {
        int dV(0);
        string name="";
        cout<<"Vote "<<i<<" :" ;
        cin>>name;
        if (name=="")
            return;
        if (name=="-1")
            return;
        dV=SongIndex(SongName , name);
        if(dV==-1)
            {
                cout<<"This Song Doesn't Exist!\n";
                i--;
                continue;
            }
        for (int a=0 ; a<i ; a++)
        {
            if (voted[a]==dV) {
            cout<<"Already Voted!.";i--;continue;
            }
        }
        voted[i-1]=dV;
        votes[dV]+=1;
        

    }
}

int SongIndex(vector<string> &v , string s){
    for (int i=0 ; i<top_song ; i++)
    {
        if (v[i]==s)
        return i;
    }
    return -1;
}

void Selection_sort_D(vector<string> & SongName , int votes[]){
    int t;
    for (int i=0 ; i<top_song ; i++)
    {
        for (int j=i+1; j<top_song ; j++)
        {
            if(votes[i]<votes[j])
            {
                t=votes[i];
                votes[i]=votes[j];
                votes[j]=t;
                string s=SongName[i] ;
                SongName[i]=SongName[j];
                SongName[j]=s;
            }
        }
    }
}

void Print_N(vector<string>&SongName , int n){
    for (int i=0 ; i<n ; i++)
    cout<<"Song "<<i<<" :"<<SongName[i]<<endl;
}
void Print_N(vector<string>&SongName , int votes[] , int n){
    for (int i=0 ; i<n ; i++)
    cout<<"Song "<<i<<" :"<<SongName[i]<<" Votes: "<<votes[i]<<endl;
}
