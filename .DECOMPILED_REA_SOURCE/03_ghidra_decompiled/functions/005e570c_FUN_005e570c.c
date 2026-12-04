/* FUN_005e570c @ 005e570c  depth=0 */
/*   str: SOFTWARE\Digital River\SoftwarePassport\ */
/*   str: SOFTWARE\Digital River\SoftwarePassport\ */
/*   str: BuyURL */

undefined4 * FUN_005e570c(char *param_1,char *param_2,char *param_3)

{
  char *_Dest;
  char cVar1;
  LSTATUS LVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uStack_425;
  DWORD local_24;
  HKEY local_20 [4];
  
  local_20[0] = (HKEY)0x0;
  _Dest = (char *)((int)&uStack_425 + 1);
  pcVar5 = "SOFTWARE\\Digital River\\SoftwarePassport\\";
  pcVar6 = _Dest;
  for (iVar3 = 0x29; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  strcat(_Dest,param_1);
  uVar4 = 0xffffffff;
  pcVar5 = _Dest;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)((int)&uStack_425 + ~uVar4) = 0x5c;
  strcat(_Dest,param_2);
  uVar4 = 0xffffffff;
  pcVar5 = _Dest;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)((int)&uStack_425 + ~uVar4) = 0x5c;
  strcat(_Dest,param_3);
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,_Dest,0,0x20019,local_20);
  if (LVar2 != 0) {
    LVar2 = RegOpenKeyExA((HKEY)0x80000001,_Dest,0,0x20019,local_20);
    if (LVar2 != 0) {
      return &DAT_021bac00;
    }
  }
  local_24 = 0x400;
  RegQueryValueExA(local_20[0],"BuyURL",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_021bac00,&local_24);
  RegCloseKey(local_20[0]);
  return &DAT_021bac00;
}


