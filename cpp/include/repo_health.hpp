#pragma once
#include <string>
#include <vector>
namespace repo_health {
struct Checks { bool readme, gitignore, license; bool healthy() const { return readme && gitignore && license; } };
inline bool contains(const std::vector<std::string>& names, const std::string& wanted) {
  for (std::size_t i=0;i<names.size();++i) if (names[i]==wanted) return true;
  return false;
}
inline Checks audit_names(const std::vector<std::string>& names) {
  Checks c={false,false,false};
  c.readme=contains(names,"README")||contains(names,"README.md")||contains(names,"README.rst")||contains(names,"README.txt");
  c.gitignore=contains(names,".gitignore");
  c.license=contains(names,"LICENSE")||contains(names,"LICENSE.md")||contains(names,"LICENSE.txt")||contains(names,"LICENCE")||contains(names,"LICENCE.md")||contains(names,"LICENCE.txt");
  return c;
}
}
