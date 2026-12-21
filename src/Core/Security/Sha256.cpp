#include "Sha256.h"
#include <windows.h>
#include <bcrypt.h>
#include <fstream>
#include <vector>
namespace softwarecenter {
std::wstring sha256File(const std::filesystem::path&p){std::ifstream in(p,std::ios::binary);if(!in)return {};BCRYPT_ALG_HANDLE a{};BCRYPT_HASH_HANDLE h{};DWORD os=0,hs=0,got=0;if(BCryptOpenAlgorithmProvider(&a,BCRYPT_SHA256_ALGORITHM,nullptr,0)<0)return {};if(BCryptGetProperty(a,BCRYPT_OBJECT_LENGTH,(PUCHAR)&os,sizeof(os),&got,0)<0||BCryptGetProperty(a,BCRYPT_HASH_LENGTH,(PUCHAR)&hs,sizeof(hs),&got,0)<0){BCryptCloseAlgorithmProvider(a,0);return {};}std::vector<UCHAR>obj(os),digest(hs);if(BCryptCreateHash(a,&h,obj.data(),os,nullptr,0,0)<0){BCryptCloseAlgorithmProvider(a,0);return {};}std::vector<char>b(65536);while(in){in.read(b.data(),b.size());auto n=in.gcount();if(n>0&&BCryptHashData(h,(PUCHAR)b.data(),(ULONG)n,0)<0){BCryptDestroyHash(h);BCryptCloseAlgorithmProvider(a,0);return {};}}bool ok=BCryptFinishHash(h,digest.data(),hs,0)>=0;BCryptDestroyHash(h);BCryptCloseAlgorithmProvider(a,0);if(!ok)return {};const wchar_t*x=L"0123456789abcdef";std::wstring out;for(auto v:digest){out+=x[v>>4];out+=x[v&15];}return out;}
}
