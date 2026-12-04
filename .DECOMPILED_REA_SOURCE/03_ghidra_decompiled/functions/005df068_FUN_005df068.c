/* FUN_005df068 @ 005df068  depth=0 */
/*   str: item %d: %s\n */

void FUN_005df068(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char *_Filename;
  FILE *_File;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  if ((DAT_021ba988 != 0) && (DAT_021ba754 != 0)) {
    _Filename = (char *)FUN_005ef4fc(0,0);
    if (_Filename != (char *)0x0) {
      _File = fopen(_Filename,"w");
      if (_File != (FILE *)0x0) {
        iVar4 = FUN_005eaae8();
        iVar5 = FUN_005365dc();
        iVar2 = (param_1 + -2) * 0x10;
        piVar6 = (int *)(iVar2 + DAT_021ba760);
        iVar8 = piVar6[2];
        if (0 < *piVar6) {
          iVar7 = 1;
          do {
            iVar1 = iVar8 + iVar5 + iVar4;
            fprintf(_File,"item %d: %s\n",iVar7,iVar1);
            printf("item %d, %s\n",iVar7,iVar1);
            iVar8 = iVar8 + DAT_021ba758;
            bVar3 = iVar7 < *(int *)(DAT_021ba760 + iVar2);
            iVar7 = iVar7 + 1;
          } while (bVar3);
        }
        fflush((FILE *)(_iob_exref + 0x20));
        fclose(_File);
        return;
      }
    }
  }
  return;
}


