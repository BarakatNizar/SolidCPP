
const int SIZE = 100;
struct Man
{
    char game[SIZE];
    char movie[SIZE];
};
struct Woman{
    char tv_show[SIZE];
    char book[SIZE];
};
union Data{
    Man m;
    Woman w;
};
struct Person{
    int type;
    Data d;
};
int main(){
    int i, type;
    Person pers_arr[SIZE];
    for(i = 0; i < SIZE; i++){
        cout << "\nSelection (0 for man - 1 for woman): ";
        cin >> type;
        pers_arr[i].type = type;
        cin.get();
        if(type == 0){
            cout << "Enter favourite game: ";
            cin.getline(pers_arr[i].d.m.game,
            sizeof(pers_arr[i].d.m.game));
            cout << "Enter favourite movie: ";
            cin.getline(pers_arr[i].d.m.movie,
            sizeof(pers_arr[i].d.m.movie));
        }
        else if(type == 1){
            cout << "Enter favourite TV show: ";
            cin.getline(pers_arr[i].d.w.tv_show,
            sizeof(pers_arr[i].d.w.tv_show));
            cout << "Enter favourite book: ";
            cin.getline(pers_arr[i].d.w.book,
            sizeof(pers_arr[i].d.w.book));
        }
    }
    for(i = 0; i < SIZE; i++){
        if(pers_arr[i].type == 0){
            cout << "\nGame: " << pers_arr[i].d.m.game << '\n';
            cout << "Show: " << pers_arr[i].d.m.movie << '\n';
        }
        else if(pers_arr[i].type == 1){
            cout << "\nMovie: " << pers_arr[i].d.w.tv_show << '\n';
            cout << "Book: " << pers_arr[i].d.w.book << '\n';
        }
    }
    return 0;
}