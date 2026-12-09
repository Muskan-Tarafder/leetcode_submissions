class Solution {
public:
    int findContentChildren(vector<int>& Student, vector<int>& Cookie) {
        sort(Student.begin(),Student.end(),greater<int>());
        sort(Cookie.begin(),Cookie.end(),greater<int>());
        int i=0,j=0;
        int assign=0;
        while(i<Student.size() && j<Cookie.size()){
            if(Cookie[j]>=Student[i]){
                assign++;
                j++;
                i++;
            }
            else{
                i++;
            }
        }
        if(Student.size()<assign){
            assign=Student.size();
        }
        return assign;
    }
};