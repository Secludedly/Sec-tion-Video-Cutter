/* FUN_005c236c @ 005c236c  depth=0 */
/*   str: %I64x, %d\n */
/*   str: %I64x, %d\n */
/*   str: %I64x, %d\n */
/*   str: smart merge done, cur pos is 0x%I64x\n */

undefined4
FUN_005c236c(FILE *param_1,char *param_2,uint *param_3,char *param_4,char *param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  FILE *_File;
  FILE *_File_00;
  FILE *_File_01;
  undefined4 uVar4;
  size_t sVar5;
  size_t _Count;
  bool bVar6;
  undefined1 local_1034 [4096];
  long local_34;
  uint local_2c;
  uint local_28;
  size_t local_24;
  uint local_20;
  undefined4 uStackY_14;
  
  uStackY_14 = 0x5c237c;
  FUN_01989430();
  if ((param_1 != (FILE *)0x0) && (param_6 != 0)) {
    uStackY_14 = 0x5c23a5;
    _File = fopen(param_4,"rb");
    if (_File != (FILE *)0x0) {
      uStackY_14 = 0x5c23c2;
      _File_00 = fopen(param_5,"r");
      if (_File_00 == (FILE *)0x0) {
        uStackY_14 = 0x5c27e4;
        fclose(_File);
        uVar4 = 1;
      }
      else {
        uStackY_14 = 0x5c23e3;
        _File_01 = fopen(param_2,"r");
        if (_File_01 == (FILE *)0x0) {
          uStackY_14 = 0x5c27f3;
          fclose(_File);
          uStackY_14 = 0x5c2801;
          fclose(_File_00);
          uVar4 = 1;
        }
        else {
          while( true ) {
            local_20 = 0xffffffff;
            uStackY_14 = 0x5c242b;
            fscanf(_File_01,"%I64x, %d\n");
            if ((int)local_20 < 0) break;
            uVar1 = *param_3;
            uVar2 = param_3[1];
            if (((int)uVar2 <= (int)local_28) &&
               (((int)uVar2 < (int)local_28 || (uVar1 <= local_2c)))) {
              if (((int)uVar2 <= (int)local_28) &&
                 (((int)uVar2 < (int)local_28 || (uVar1 < local_2c)))) {
                *param_3 = local_2c;
                param_3[1] = local_28;
                for (sVar5 = local_2c - uVar1; sVar5 != 0; sVar5 = sVar5 - _Count) {
                  _Count = sVar5;
                  if (0x1000 < (int)sVar5) {
                    _Count = 0x1000;
                  }
                  uStackY_14 = 0x5c2490;
                  fread(local_1034,1,_Count,param_1);
                  param_1 = DAT_021ba37c;
                  uStackY_14 = 0x5c24c8;
                  FUN_005d82f0();
                }
              }
              uStackY_14 = 0x5c24ef;
              FUN_0198afe0();
              uVar1 = *param_3;
              *param_3 = *param_3 + local_20;
              param_3[1] = param_3[1] + ((int)local_20 >> 0x1f) + (uint)CARRY4(uVar1,local_20);
              while (0 < (int)local_20) {
                local_24 = 0xffffffff;
                uStackY_14 = 0x5c25b3;
                fscanf(_File_00,"%I64x, %d\n");
                if ((int)local_24 < 1) {
                  param_1 = DAT_021ba37c;
                  uStackY_14 = 0x5c25fe;
                  FUN_005d82f0();
                  bVar6 = CARRY4(DAT_01a9b9c8,local_20);
                  DAT_01a9b9c8 = DAT_01a9b9c8 + local_20;
                  DAT_01a9b9cc = DAT_01a9b9cc + ((int)local_20 >> 0x1f) + (uint)bVar6;
                  local_20 = 0;
                }
                else {
                  uStackY_14 = 0x5c2527;
                  fseek(_File,local_34,0);
                  uStackY_14 = 0x5c2542;
                  fread(local_1034,1,local_24,_File);
                  param_1 = DAT_021ba37c;
                  uStackY_14 = 0x5c257d;
                  FUN_005d82f0();
                  local_20 = local_20 - local_24;
                }
              }
            }
          }
          uStackY_14 = 0x5c2662;
          FUN_005d82f0();
          iVar3 = DAT_01a9b9cc;
          uVar1 = DAT_01a9b9c8;
          while( true ) {
            local_24 = 0xffffffff;
            uStackY_14 = 0x5c271a;
            fscanf(_File_00,"%I64x, %d\n");
            if ((int)local_24 < 0) break;
            uStackY_14 = 0x5c269f;
            fseek(_File,local_34,0);
            uStackY_14 = 0x5c26ba;
            fread(local_1034,1,local_24,_File);
            uStackY_14 = 0x5c26f5;
            FUN_005d82f0();
          }
          uStackY_14 = 0x5c2765;
          FUN_005d82f0();
          uStackY_14 = 0x5c2798;
          DAT_01a9b9c8 = uVar1;
          DAT_01a9b9cc = iVar3;
          printf("smart merge done, cur pos is 0x%I64x\n");
          uStackY_14 = 0x5c27a6;
          fclose(_File_01);
          uStackY_14 = 0x5c27b4;
          fclose(_File_00);
          uStackY_14 = 0x5c27bc;
          fclose(_File);
          uVar4 = 0;
        }
      }
      return uVar4;
    }
  }
  return 1;
}


