/* FUN_005fc110 @ 005fc110  depth=1 */

int * FUN_005fc110(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  int *param_6,int *param_7,int *param_8,undefined4 *param_9)

{
  FILE *_File;
  size_t sVar1;
  int iVar2;
  int *piVar3;
  int *local_54;
  undefined1 local_1c [3];
  byte local_19;
  
  FUN_01989f0c();
  if (param_1 != 0) {
    *param_6 = *(int *)(param_1 + 4);
    *param_7 = *(int *)(param_1 + 8);
    *param_8 = *(int *)(param_1 + 0xc);
    *param_9 = 0xffffffff;
    local_54 = (int *)FUN_005fbf04();
    if (local_54 != (int *)0x0) goto LAB_005fc19a;
  }
  if (param_2 != (char *)0x0) {
    _File = fopen(param_2,"rb");
    if (_File != (FILE *)0x0) {
      sVar1 = fread(local_1c,1,0x10,_File);
      fclose(_File);
      if (sVar1 == 0x10) {
        if (param_5 != 0) {
          local_54 = (int *)FUN_005fa53c();
          if (local_54 != (int *)0x0) {
            *param_9 = 4;
            FUN_005fa2a0();
            goto LAB_005fc19a;
          }
        }
        iVar2 = memcmp(local_1c,&DAT_01cb2a07,2);
        if (iVar2 == 0) {
          *param_9 = 2;
          local_54 = (int *)FUN_01980688();
          FUN_019b6ff0();
        }
        else {
          iVar2 = memcmp(local_1c,&DAT_01cb2a0a,4);
          if (iVar2 == 0) {
            *param_9 = 3;
            local_54 = (int *)FUN_01980688();
            FUN_019b9bc4();
          }
          else {
            iVar2 = memcmp(local_1c,&DAT_01cb2a0f,3);
            local_54 = (int *)0x0;
            if (iVar2 == 0) {
              local_54 = (int *)0x0;
              if ((0xbf < local_19) && (local_19 < 0xf0)) {
                *param_9 = 4;
                local_54 = (int *)FUN_01980688();
                FUN_019bc614();
              }
            }
          }
        }
        *param_6 = local_54[1];
        *param_7 = local_54[2];
        *param_8 = local_54[3];
        piVar3 = (int *)FUN_005fbf04();
        if (local_54 != piVar3) {
          (**(code **)(*local_54 + 4))();
          local_54 = piVar3;
        }
        goto LAB_005fc19a;
      }
    }
  }
  local_54 = (int *)0x0;
LAB_005fc19a:
  FUN_0198a028();
  return local_54;
}


