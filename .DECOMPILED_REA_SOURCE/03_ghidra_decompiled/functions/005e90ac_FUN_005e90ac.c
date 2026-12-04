/* FUN_005e90ac @ 005e90ac  depth=0 */
/*   str: only '*.jpg *.png *.bmp *.raw' supported! */

void FUN_005e90ac(char *param_1)

{
  char cVar1;
  void *_Str;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  FILE *_File;
  uint uVar7;
  char *pcVar8;
  int local_24;
  int local_20 [4];
  
  _Str = (void *)FUN_005c1d24(local_20,&local_24);
  if (_Str != (void *)0x0) {
    if ((param_1 != (char *)0x0) && (pcVar2 = strrchr(param_1,0x2e), pcVar2 != (char *)0x0)) {
      uVar7 = 0xffffffff;
      pcVar8 = pcVar2;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      if (1 < ~uVar7 - 1) {
        pcVar2 = pcVar2 + 1;
        iVar3 = _stricmp(pcVar2,"jpg");
        if (iVar3 == 0) {
          FUN_005f9ca4(param_1,0x50,local_20[0],local_24,_Str);
        }
        iVar4 = _stricmp(pcVar2,"png");
        if (iVar4 == 0) {
          FUN_005fbb30(param_1,_Str,local_20[0],local_24,3,0);
        }
        iVar5 = _stricmp(pcVar2,(char *)&PTR_LAB_00706d5e_4_01cb1582);
        if (iVar5 == 0) {
          FUN_005f9e58(param_1,_Str,local_20[0],local_24,3);
        }
        iVar6 = _stricmp(pcVar2,"raw");
        if (iVar6 == 0) {
          _File = fopen(param_1,"wb");
          if (_File != (FILE *)0x0) {
            fwrite(_Str,1,local_20[0] * local_24 * 3,_File);
            fclose(_File);
          }
        }
        else if (iVar5 != 0 && (iVar4 != 0 && iVar3 != 0)) {
          FUN_019967b0("only \'*.jpg *.png *.bmp *.raw\' supported!");
        }
      }
    }
    free(_Str);
  }
  return;
}


