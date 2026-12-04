/* FUN_005cdc94 @ 005cdc94  depth=0 */
/*   str: facApi/facPlay.c */
/*   str: facApi/facPlay.c */
/*   str: facApi/facPlay.c */
/*   str: pFrameNode */
/*   str: pFrameNode */
/*   str: pFrameNode */
/*   str: decode_without_output rewind file */
/*   str: received re-meet first signal */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005cdc94(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,uint *param_7,int *param_8,int param_9,uint param_10)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint *_Memory;
  FILE *_File;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_f0;
  uint local_c4;
  uint local_c0;
  uint local_ac;
  uint local_a8;
  undefined1 local_94 [52];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  local_24 = 0;
  if (param_10 == 0) {
    if (*(int *)(DAT_021ba43c + 100) == 0x1d) {
      if ((*(int *)(DAT_021ba450 + 8) != 0x10000005) && (*(int *)(DAT_021ba450 + 8) != 0x43564548))
      goto LAB_005cdcfc;
    }
    else if (*(int *)(DAT_021ba43c + 100) != 0x1e) goto LAB_005cdcfc;
    DAT_021453e4 = FUN_005b0994(*param_2,param_2[1],local_34,&local_2c,local_3c,&local_28);
    DAT_021453e8 = DAT_021453e4;
    if (param_9 < DAT_021453e4) {
      param_9 = DAT_021453e4;
    }
  }
LAB_005cdcfc:
  bVar3 = false;
  _File = (FILE *)(_iob_exref + 0x20);
  do {
    do {
      while (iVar4 = FUN_0050796c(DAT_021ba450,local_20,&local_24,(int)ROUND(_DAT_02183be8)),
            iVar4 < 0) {
        if (param_1 == 0) {
          FUN_004db0b0(DAT_021ba43c,*(undefined4 *)(DAT_021ba43c + 0x10),
                       *(undefined4 *)(DAT_021ba43c + 0x14),0);
        }
        else {
          local_28 = 0xffffffff;
          local_2c = 0xffffffff;
          (**(code **)(*DAT_021ba440 + 0x40))(DAT_021ba440,0,0,local_94,&local_2c,&local_28);
          FUN_004db0b0(DAT_021ba43c,local_5c,local_58,0);
        }
        puts("decode_without_output rewind file");
        bVar3 = true;
      }
      iVar6 = *(int *)(DAT_021ba43c + 100);
      if (iVar6 == 0x1d) {
        iVar6 = *(int *)(DAT_021ba450 + 8);
        if (iVar6 == 0x43564548) {
          if (!bVar3) goto LAB_005cdd88;
          FUN_00507934(local_94);
          local_60 = 1;
          FUN_00507950(local_94);
          iVar6 = *(int *)(DAT_021ba43c + 100);
          if (iVar6 != 0x1d) {
            bVar3 = false;
            goto LAB_005cdd7a;
          }
          iVar6 = *(int *)(DAT_021ba450 + 8);
          bVar3 = false;
        }
        if (iVar6 == 0x10000005) goto LAB_005ce124;
      }
      else {
LAB_005cdd7a:
        if (iVar6 == 0x1e) {
LAB_005ce124:
          if (bVar3) {
            FUN_00507934(local_94);
            local_60 = 1;
            FUN_00507950(local_94);
            bVar3 = false;
          }
        }
      }
LAB_005cdd88:
      iVar4 = FUN_00411268(DAT_021ba450,local_24,iVar4,0,*(undefined4 *)(DAT_021ba450 + 0x20),
                           *(undefined4 *)(DAT_021ba450 + 0x24),1,0xffffffff,0xffffffff);
    } while (iVar4 == 0);
    if (param_1 == 0) {
      uVar5 = FUN_0041125c();
      iVar6 = FUN_005b0224(param_9);
      if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        assert("pFrameNode","facApi/facPlay.c",0xdf2);
      }
      if (param_10 == 0) {
        param_10 = (uint)(DAT_02809238[10] == 1);
      }
      if ((*(int *)(iVar6 + 0x28) == 0) && (param_10 != 0)) {
        uVar5 = FUN_005c181c(DAT_021ba450,uVar5);
        *(undefined4 *)(iVar6 + 0x28) = uVar5;
      }
      if (DAT_02809238[10] == 0xffffffff) {
        local_f0 = DAT_021ba43c;
      }
      else {
        param_9 = param_9 + 1;
        local_f0 = DAT_021ba43c;
      }
    }
    else {
      uVar5 = FUN_0041125c();
      local_f0 = DAT_021ba43c;
      iVar6 = *(int *)(DAT_021ba43c + 100);
      if ((((iVar6 == 3) || (iVar6 == 7)) || (iVar6 == 0x31)) || (iVar6 == 0x30)) {
        local_c4 = *DAT_02809238;
        local_c0 = DAT_02809238[1];
        if (((int)local_c0 <= (int)param_2[0x11]) &&
           (((int)local_c0 < (int)param_2[0x11] || (local_c4 < (uint)param_2[0x10]))))
        goto LAB_005cde58;
        if ((iVar6 != 3) && (iVar6 != 7)) goto LAB_005cdfec;
LAB_005ce252:
        iVar6 = FUN_005b1800(local_c4,local_c0,local_94);
        if (iVar6 == 0) {
          fflush((FILE *)(_iob_exref + 0x20));
                    /* WARNING: Subroutine does not return */
          assert("pFrameNode","facApi/facPlay.c",0xdba);
        }
        if (*(int *)(iVar6 + 0x28) == 0) {
          uVar5 = FUN_005c181c(DAT_021ba450,uVar5);
          *(undefined4 *)(iVar6 + 0x28) = uVar5;
        }
        local_f0 = DAT_021ba43c;
        param_10 = 1;
      }
      else if (((int)param_2[0x11] < (int)DAT_02809238[7]) ||
              (((int)param_2[0x11] <= (int)DAT_02809238[7] &&
               ((uint)param_2[0x10] <= DAT_02809238[6])))) {
LAB_005cdfec:
        if ((iVar6 == 0x31) || (iVar6 == 0x30)) goto LAB_005ce252;
        uVar1 = DAT_02809238[6];
        uVar2 = DAT_02809238[7];
        if ((uVar1 == DAT_02809238[8] && uVar2 == DAT_02809238[9]) ||
           ((float)DAT_02809238[0xb] < 0.001)) {
          param_10 = 1;
        }
        else {
          iVar6 = FUN_005ae938(uVar1,uVar2,local_94);
          local_c4 = uVar1;
          local_c0 = uVar2;
          if ((iVar6 == 0) && (iVar6 = FUN_005aee7c(DAT_02809238), iVar6 == 0)) {
            fflush(_File);
            local_f0 = DAT_021ba43c;
            if (*(int *)(DAT_021ba43c + 100) != 0xb) {
                    /* WARNING: Subroutine does not return */
              assert("pFrameNode","facApi/facPlay.c",0xdda);
            }
            param_10 = 1;
          }
          else {
            if (*(int *)(iVar6 + 0x28) == 0) {
              uVar5 = FUN_005c181c(DAT_021ba450,uVar5);
              *(undefined4 *)(iVar6 + 0x28) = uVar5;
            }
            local_f0 = DAT_021ba43c;
            param_10 = 1;
          }
        }
      }
      else {
LAB_005cde58:
        param_10 = 0;
      }
    }
    DAT_021ba43c = local_f0;
    iVar6 = FUN_005d2c88(local_f0,param_1,DAT_02809238,param_2);
    if (iVar6 != 0) {
      return 0;
    }
    if (iVar4 == -1) {
      puts("received re-meet first signal");
      return 0;
    }
    if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
      EnterCriticalSection(DAT_021ba3ec);
    }
    if (DAT_021ba41c == (uint *)0x0) {
      local_ac = 0xffffffff;
      local_a8 = 0xffffffff;
    }
    else {
      local_ac = *DAT_021ba41c;
      local_a8 = DAT_021ba41c[1];
      if (DAT_021ba418 != DAT_021ba41c) {
        do {
          _Memory = DAT_021ba418;
          DAT_021ba418 = (uint *)DAT_021ba418[2];
          free(_Memory);
        } while (DAT_021ba418 != DAT_021ba41c);
      }
    }
    if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
      LeaveCriticalSection(DAT_021ba3ec);
    }
    if ((local_ac & local_a8) == 0xffffffff) {
      local_ac = DAT_01a9bb28;
      local_a8 = DAT_01a9bb2c;
    }
    DAT_01a9bb28 = local_ac;
    DAT_01a9bb2c = local_a8;
    if (local_a8 != param_7[1] || local_ac != *param_7) {
      *param_7 = local_ac;
      param_7[1] = local_a8;
      FUN_005cdb98(param_1,param_2,param_3,param_4,param_5,param_6,local_ac,local_a8,param_8);
      fflush(_File);
      if ((param_6 != param_8[1] || param_5 != *param_8) &&
         (param_6 != _DAT_01a9bb34 || param_5 != _DAT_01a9bb30)) {
        DAT_021ba40c = 1;
        FUN_00410aec(DAT_021ba450);
        FUN_00410de0(0,0);
        FUN_004db0b0(DAT_021ba43c,param_5,param_6,0);
        FUN_004f6094();
        FUN_005cd100();
        DAT_021ba40c = 0;
        _DAT_01a9bb30 = param_5;
        _DAT_01a9bb34 = param_6;
        fflush(_File);
        return 0xffffffff;
      }
    }
  } while( true );
}


