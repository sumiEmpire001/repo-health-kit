#pragma once
#include <string>
#include <vector>
namespace repo_health {
struct Checks { bool readme, gitignore, license; bool healthy() const { return readme && gitignore && license; } };
inline std::string lower_ascii(std::string s) {
  for(std::size_t i=0;i<s.size();++i) if(s[i]>='A'&&s[i]<='Z') s[i]=char(s[i]-'A'+'a');
  return s;
}
inline bool contains(const std::vector<std::string>& names, const std::string& wanted) {
  for(std::size_t i=0;i<names.size();++i) if(lower_ascii(names[i])==wanted) return true;
  return false;
}
inline Checks audit_names(const std::vector<std::string>& names) {
  Checks c={false,false,false};
  c.readme=contains(names,"readme")||contains(names,"readme.md")||contains(names,"readme.rst")||contains(names,"readme.txt");
  c.gitignore=contains(names,".gitignore");
  c.license=contains(names,"license")||contains(names,"license.md")||contains(names,"license.txt")||contains(names,"licence")||contains(names,"licence.md")||contains(names,"licence.txt");
  return c;
}
}
