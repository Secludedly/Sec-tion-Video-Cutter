/* FUN_01a0be94 @ 01a0be94  depth=2 */

int FUN_01a0be94(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int local_24;
  
  uVar2 = FUN_012fc574();
  *(undefined4 *)(param_1 + 0x98) = uVar2;
  iVar3 = FUN_012fc574();
  *(int *)(param_1 + 0x9c) = iVar3;
  iVar7 = -0xc;
  if ((*(int *)(param_1 + 0x98) != 0) && (iVar3 != 0)) {
    iVar3 = pthread_once(&DAT_02210f20,&LAB_01a0dc1c);
    iVar7 = -0x4e4b4e55;
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x54);
      iVar7 = *(int *)(param_1 + 0x50);
      uVar1 = *(uint *)(param_1 + 0x609c);
      uVar4 = FUN_00721610();
      *(uint *)(param_1 + 0x609c) = uVar4 | uVar1;
      uVar1 = *(uint *)(param_1 + 0x60a0);
      uVar4 = FUN_00721610();
      *(uint *)(param_1 + 0x60a0) = uVar4 | uVar1;
      if ((*(int *)(param_1 + 0x54) != iVar3) || (*(int *)(param_1 + 0x50) != iVar7)) {
        FUN_012fba88(param_1,0x18,
                     "deprecated pixel format used, make sure you did set range correctly\n");
      }
      if (*(int *)(param_1 + 0x80) != 1) {
        iVar3 = FUN_013161e8(param_1 + 8,param_1,FUN_007280e8,0,*(int *)(param_1 + 0x80));
        if (iVar3 == -0x28) {
          *(undefined4 *)(param_1 + 0x80) = 1;
        }
        else {
          if (iVar3 < 0) {
            return iVar3;
          }
          *(int *)(param_1 + 0x80) = iVar3;
          uVar2 = FUN_012fe5b8(iVar3,4);
          *(undefined4 *)(param_1 + 0xc) = uVar2;
          iVar3 = FUN_012fe5b8(*(undefined4 *)(param_1 + 0x80),4);
          *(int *)(param_1 + 0x10) = iVar3;
          if (*(int *)(param_1 + 0xc) == 0) {
            return -0xc;
          }
          if (iVar3 == 0) {
            return -0xc;
          }
          for (local_24 = 0; local_24 < *(int *)(param_1 + 0x80); local_24 = local_24 + 1) {
            iVar3 = local_24 * 4;
            iVar7 = *(int *)(param_1 + 0xc);
            puVar5 = (undefined4 *)FUN_012fe54c(0x9270);
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = &PTR_s_SWScaler_01de2100;
              FUN_01309d10(puVar5);
              puVar5[0x2499] = 0;
              puVar5[0x249a] = 0;
            }
            *(undefined4 **)(iVar7 + iVar3) = puVar5;
            piVar6 = (int *)(*(int *)(param_1 + 0xc) + iVar3);
            iVar7 = *piVar6;
            if (iVar7 == 0) {
              return -0xc;
            }
            *(int *)(iVar7 + 4) = param_1;
            iVar7 = FUN_0130ad58(*piVar6,param_1);
            if (iVar7 < 0) {
              return iVar7;
            }
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar3) + 0x80) = 1;
            iVar7 = FUN_01a09cb1();
            if (iVar7 < 0) {
              return iVar7;
            }
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar3) + 0x9248) == 3) {
              FUN_012fba88(param_1,0x28,
                           "Error-diffusion dither is in use, scaling will be single-threaded.");
              break;
            }
          }
        }
        if (1 < *(int *)(param_1 + 0x80)) {
          return 0;
        }
      }
      iVar3 = FUN_01a09cb1();
      return iVar3;
    }
  }
  return iVar7;
}


