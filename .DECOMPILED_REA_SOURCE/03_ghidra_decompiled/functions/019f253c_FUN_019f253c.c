/* FUN_019f253c @ 019f253c  depth=0 */
/*   str: Clear Media Batch */

undefined4 FUN_019f253c(undefined ***param_1,int param_2)

{
  int iVar1;
  undefined ***pppuVar2;
  undefined ***local_12c;
  undefined ***local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined ***local_108;
  int local_104;
  undefined **local_100;
  undefined4 local_fc;
  code *local_e8;
  undefined **local_e4;
  undefined1 *local_e0;
  undefined *local_dc;
  undefined1 *local_d8;
  undefined **local_c8 [6];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined **local_5c [3];
  undefined4 local_50;
  undefined4 local_40;
  undefined1 local_c [4];
  
  local_d8 = (undefined1 *)&local_12c;
  local_e8 = FUN_0197ff40;
  local_e4 = &PTR_DAT_01a758c0;
  local_e0 = local_c;
  local_dc = &DAT_019f282a;
  local_12c = &local_100;
  FUN_01989f0c();
  local_128 = (undefined ***)param_2;
  local_12c = param_1;
  local_fc = 0xffffffff;
  local_104 = FUN_019ed84c();
  if (local_104 == 0) {
    if (param_2 == 1) {
      if ((DAT_01bd51b8._3_1_ & 4) != 0) {
        pppuVar2 = local_5c;
        for (iVar1 = 0x50; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined1 *)pppuVar2 = 0;
          pppuVar2 = (undefined ***)((int)pppuVar2 + 1);
        }
        local_5c[0] = (undefined **)0x1cb3023;
        local_50 = 0xfffffffe;
        local_40 = 0xe;
        local_128 = (undefined ***)&DAT_021be9e0;
        local_12c = local_5c;
        local_fc = 0xffffffff;
        FUN_019b8d74();
        local_118 = 0;
        local_11c = 0;
        local_120 = 0;
        local_124 = 0;
        local_128 = (undefined ***)0x0;
        local_12c = local_c8;
        FUN_019bd540();
        local_12c = local_c8;
        local_fc = 1;
        FUN_019f0d58();
        local_128 = local_5c;
        local_12c = local_c8;
        FUN_019f0cc8();
        local_11c = local_ac;
        local_120 = local_b0;
        local_124 = DAT_01bd5188 + *(int *)(DAT_021bd434 + 0x14);
        local_128 = (undefined ***)(DAT_01bd5184 + *(int *)(DAT_021bd434 + 0x10));
        local_12c = local_c8;
        (*(code *)local_c8[0][4])();
        local_12c = local_c8;
        iVar1 = FUN_019bd330();
        if (((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == -2)) && (0 < (int)param_1[0x58])) {
          local_104 = 0;
          local_108 = param_1 + 0x40;
          do {
            local_12c = local_108;
            local_fc = 1;
            iVar1 = FUN_01a031d4();
            iVar1 = *(int *)(iVar1 + local_104 * 4);
            local_12c = *(undefined ****)(iVar1 + 0x24);
            *(undefined4 *)(iVar1 + 0x24) = 0;
            if (local_12c != (undefined ***)0x0) {
              (*(code *)(*local_12c)[1])();
            }
            local_12c = local_108;
            local_fc = 1;
            FUN_019ed624();
            local_12c = param_1;
            FUN_019fc838();
            local_104 = local_104 + 1;
          } while (local_104 < (int)param_1[0x58]);
        }
        local_c8[0] = &PTR_FUN_0213cce8;
        local_12c = local_c8;
        local_fc = 0xffffffff;
        FUN_019f14e0();
        local_104 = 1;
        goto LAB_019f2638;
      }
    }
    else {
      local_104 = 0;
      if (param_2 != 2) goto LAB_019f2638;
      if (0 < (int)param_1[0x58]) {
        local_104 = 0;
        local_108 = param_1 + 0x40;
        do {
          local_12c = local_108;
          local_fc = 0xffffffff;
          iVar1 = FUN_01a031d4();
          local_12c = *(undefined ****)(iVar1 + local_104 * 4);
          local_12c[0x16] = (undefined **)0x0;
          local_12c[0x11] = (undefined **)0x31;
          FUN_019fc838();
          local_104 = local_104 + 1;
        } while (local_104 < (int)param_1[0x58]);
      }
    }
  }
  local_104 = 1;
LAB_019f2638:
  local_12c = &local_100;
  FUN_0198a028();
  return local_104;
}


