/* FUN_006291cc @ 006291cc  depth=0 */
/*   str: ./cache/ */
/*   str: ./cache/ */

int * FUN_006291cc(int param_1)

{
  size_t _Count;
  int iVar1;
  FILE *_File;
  void *_DstBuf;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *local_454;
  char local_414 [1032];
  
  FUN_01989f0c();
  if (param_1 != 0) {
    iVar1 = FUN_004df4e8();
    if (iVar1 != 0) {
      iVar1 = FUN_005fa768();
      if (iVar1 != 0) {
        pcVar4 = "./cache/";
        pcVar5 = local_414;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        strcat(local_414,(char *)(iVar1 + 0x13c));
        _File = fopen(local_414,"rb");
        if (_File != (FILE *)0x0) {
          _Count = *(int *)(iVar1 + 0x15c) * *(int *)(iVar1 + 0x160) * 3;
          _DstBuf = (void *)FUN_01980b1c();
          local_454 = (int *)FUN_01980688();
          FUN_019baa54();
          local_454[8] = 1;
          sVar2 = fread(_DstBuf,1,_Count,_File);
          fclose(_File);
          if (_Count == sVar2) goto LAB_00629223;
          (**(code **)(*local_454 + 4))();
        }
      }
      local_454 = (int *)FUN_00628a24();
      iVar1 = FUN_00628ec4();
      if ((iVar1 != 0) && (local_454 != (int *)0x0)) {
        FUN_005faca8();
      }
      goto LAB_00629223;
    }
  }
  local_454 = (int *)0x0;
LAB_00629223:
  FUN_0198a028();
  return local_454;
}


