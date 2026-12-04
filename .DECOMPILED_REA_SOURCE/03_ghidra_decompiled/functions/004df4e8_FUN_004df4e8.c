/* FUN_004df4e8 @ 004df4e8  depth=1 */

undefined4 FUN_004df4e8(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = strrchr(param_1,0x2e);
  if (pcVar1 != (char *)0x0) {
    iVar3 = 0;
    do {
      iVar2 = _stricmp(pcVar1 + 1,(&PTR_DAT_01c050e0)[iVar3 * 2]);
      if (iVar2 == 0) {
        if ((DAT_01a9b9b0 == 0) || (iVar3 < 0xc)) {
          FUN_0053cca8(0x10,6,"Trying extension %d\n",pcVar1 + 1);
          return 1;
        }
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x21);
  }
  return 0;
}


