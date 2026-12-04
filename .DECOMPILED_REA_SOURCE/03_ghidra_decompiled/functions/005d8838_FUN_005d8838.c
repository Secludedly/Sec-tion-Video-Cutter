/* FUN_005d8838 @ 005d8838  depth=0 */
/*   str: not implemented yet */

void FUN_005d8838(FILE *param_1,size_t param_2,uint param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  bool bVar1;
  int iVar2;
  char *_DstBuf;
  size_t sVar3;
  int iVar4;
  void *_DstBuf_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_3c;
  uint local_30;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_1 != (FILE *)0x0) {
    iVar7 = (param_6 - param_4) - (uint)(param_5 < param_3);
    iVar2 = FUN_01989464(param_5 - param_3,iVar7,param_2,(int)param_2 >> 0x1f);
    if ((0 < iVar2) &&
       (iVar7 == (int)(iVar2 * param_2) >> 0x1f && param_5 - param_3 == iVar2 * param_2)) {
      iVar7 = fgetpos(param_1,(fpos_t *)&local_24);
      if (iVar7 == 0) {
        local_6c = local_24;
        local_68 = local_20;
      }
      else {
        local_6c = 0xffffffff;
        local_68 = 0xffffffff;
      }
      FUN_0198afe0(param_1,param_3,param_4,0);
      _DstBuf = malloc(param_2);
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_54 = 0xffffffff;
      local_50 = 0xffffffff;
      iVar7 = 0;
      do {
        sVar3 = fread(_DstBuf,1,param_2,param_1);
        if ((sVar3 != param_2) || (*_DstBuf != 'G')) break;
        uVar5 = ((byte)_DstBuf[1] & 0x1f) << 8 | (uint)(byte)_DstBuf[2];
        iVar4 = 0;
        do {
          if ((&DAT_02809700)[iVar4] == 0xffffffff) break;
          if (uVar5 == (&DAT_02809700)[iVar4]) {
            bVar1 = true;
            goto LAB_005d89e4;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0x14);
        bVar1 = false;
LAB_005d89e4:
        if ((((uVar5 < 2) || (uVar5 - 0x10 < 0x1fef)) && (((byte)_DstBuf[3] >> 4 & 3) - 2 < 2)) &&
           (_DstBuf[4] != '\0')) {
          bVar8 = (_DstBuf[5] & 0x10U) != 0;
        }
        else {
          bVar8 = false;
        }
        if (param_7 == 0) {
          uVar5 = iVar7 * param_2;
          uVar6 = ((int)uVar5 >> 0x1f) + param_4 + (uint)CARRY4(uVar5,param_3);
          if (bVar1) {
            local_58 = ~local_50;
            local_30 = ~local_54;
            if (local_58 == 0 && local_30 == 0) {
              local_54 = uVar5 + param_3;
              local_50 = uVar6;
              goto LAB_005d8aa6;
            }
          }
          else {
LAB_005d8aa6:
            local_58 = ~local_50;
            local_30 = ~local_54;
          }
          if ((bVar8) && ((local_4c & local_48) == 0xffffffff)) {
            local_4c = uVar5 + param_3;
            local_48 = uVar6;
          }
          if ((local_58 != 0 || local_30 != 0) && ((local_4c & local_48) != 0xffffffff))
          goto LAB_005d8b1d;
        }
        else {
          uVar5 = iVar7 * param_2;
          uVar6 = ((int)uVar5 >> 0x1f) + param_4 + (uint)CARRY4(uVar5,param_3);
          if (bVar1) {
            local_54 = uVar5 + param_3;
            local_50 = uVar6;
          }
          if (bVar8) {
            local_4c = uVar5 + param_3;
            local_48 = uVar6;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar2);
      if (param_7 == 0) {
        if (((local_54 & local_50) != 0xffffffff) && ((local_4c & local_48) != 0xffffffff)) {
LAB_005d8b1d:
          if (((int)local_50 <= (int)local_48) &&
             (((int)local_50 < (int)local_48 || (local_54 < local_4c)))) {
            _DstBuf_00 = malloc(param_2 * 2);
            iVar7 = (local_48 - local_50) - (uint)(local_4c < local_54);
            iVar2 = FUN_01989464(local_4c - local_54,iVar7,param_2,(int)param_2 >> 0x1f);
            if ((0 < iVar2) &&
               ((int)(iVar2 * param_2) >> 0x1f == iVar7 && local_4c - local_54 == iVar2 * param_2))
            {
              fflush(param_1);
              FUN_0198afe0(param_1,local_4c,local_48,0);
              fread(_DstBuf_00,1,param_2,param_1);
              FUN_0198afe0(param_1,local_54,local_50,0);
              local_3c = 0;
              iVar7 = 0;
              local_30 = 1;
              do {
                fread((void *)((int)_DstBuf_00 + local_30 * param_2),1,param_2,param_1);
                FUN_0198afe0(param_1,-param_2,(int)-param_2 >> 0x1f,1);
                fwrite((void *)((int)_DstBuf_00 + local_3c * param_2),1,param_2,param_1);
                fflush(param_1);
                local_3c = 1 - local_3c;
                local_30 = 1 - local_30;
                iVar7 = iVar7 + 1;
              } while (iVar7 <= iVar2);
            }
            free(_DstBuf_00);
          }
        }
      }
      else if (((((local_54 & local_50) != 0xffffffff) && ((local_4c & local_48) != 0xffffffff)) &&
               ((int)local_48 <= (int)local_50)) &&
              (((int)local_48 < (int)local_50 || (local_4c < local_54)))) {
        puts("not implemented yet");
      }
      free(_DstBuf);
      FUN_0198afe0(param_1,local_6c,local_68,0);
      return;
    }
  }
  return;
}


