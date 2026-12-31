class Solution {
public:
bool isAnagram( string first ,  string second){

	if(first.size() != second.size()) return false;

	bool result = true ;

	sort(first.begin(), first.end()); sort(second.begin(), second.end());

	for (int i = 0 ; i < first.size() ; i++){
		if(first.at(i) != second.at(i)){
			result = false;
			break;
		} 
	}
	

	return result ;

}
};
