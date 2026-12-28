#include <filesystem>
using namespace std::filesystem;
void FileDirEngine(){
       path mypath = "";
       if(exists(mypath) && is_directory(mypath)){
              for(const auto& entry : directory_iterator(mypath)){
                     std::cout<<entry.path()<<std::endl;
              }
       }
}
// dir searcher