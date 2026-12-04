/* FUN_005fc674 @ 005fc674  depth=1 */

bool FUN_005fc674(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  FILE *_File;
  size_t sVar4;
  bool bVar5;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(param_1 + 0xc);
    _File = fopen(param_2,"wb");
    if (_File != (FILE *)0x0) {
      if (*(undefined4 **)(param_1 + 0x18) == (undefined4 *)0x0) {
        fclose(_File);
        bVar5 = true;
      }
      else {
        sVar4 = fwrite((void *)**(undefined4 **)(param_1 + 0x18),1,iVar1 * iVar2 * iVar3,_File);
        fclose(_File);
        bVar5 = sVar4 == 0;
      }
      return bVar5;
    }
  }
  return true;
}


