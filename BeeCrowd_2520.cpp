#include<bits/stdc++.h>
using namespace std;
#define int long long int

int32_t main()
{

	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int r, c;
	while(cin >> r >> c){
		int x;
		int x1, y1, x2, y2;
		for(int i = 0; i < r; i++){
			for (int j = 0; j < c; ++j)
			{
				cin >> x;
				if(x == 2){
					x1 = i;
					y1 = j;
				}
				if(x == 1){
					x2 = i;
					y2 = j;
				}
			}
		}

		// cout << x1 << " " << y1 << "\n";
		// cout << x2 << " " << y2 << "\n";

		cout << (abs(x1 - x2) + abs(y1 - y2)) << "\n";

	}
	
	return 0;
}