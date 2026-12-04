/* FUN_00579d90 @ 00579d90  depth=0 */
/*   str: [hrtf] Memory allocation error.\n */
/*   str: [hrtf] Unable to design low-pass filter.\n */

undefined4 FUN_00579d90(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  float local_20 [4];
  
  *(undefined1 **)(param_1 + 4) = &LAB_0057a2ec;
  *(undefined1 **)(param_1 + 8) = &LAB_0057a1c8;
  *(code **)(param_1 + 0xc) = FUN_0057a464;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3ff00000;
  pvVar2 = calloc(1,0x18);
  *(void **)(param_1 + 0x14) = pvVar2;
  puVar3 = calloc(1,0xc4);
  *(undefined4 **)(param_1 + 0x10) = puVar3;
  if ((pvVar2 == (void *)0x0) || (puVar3 == (undefined4 *)0x0)) {
    return 0xfffffffe;
  }
  *puVar3 = 0x400;
  puVar3[1] = 0x40;
  puVar3[2] = 0xc1;
  puVar3[0x2f] = 0x3ff;
  puVar3[0x18] = 0;
  puVar3[0x19] = 0;
  puVar3[0x30] = 1;
  pvVar4 = malloc(0x1000);
  puVar3[3] = pvVar4;
  if (pvVar4 != (void *)0x0) {
    pvVar5 = malloc(0x1000);
    puVar3[4] = pvVar5;
    if (pvVar5 != (void *)0x0) {
      pvVar6 = malloc(0x1000);
      puVar3[5] = pvVar6;
      if (pvVar6 != (void *)0x0) {
        pvVar7 = malloc(0x1000);
        puVar3[6] = pvVar7;
        if (pvVar7 != (void *)0x0) {
          pvVar8 = malloc(0x1000);
          puVar3[7] = pvVar8;
          if (pvVar8 != (void *)0x0) {
            pvVar9 = malloc(0x1000);
            puVar3[8] = pvVar9;
            if (pvVar9 != (void *)0x0) {
              pvVar10 = malloc(0x1000);
              puVar3[0x15] = pvVar10;
              if (pvVar10 != (void *)0x0) {
                pvVar10 = malloc(0x1000);
                puVar3[0x16] = pvVar10;
                if (pvVar10 != (void *)0x0) {
                  pvVar10 = malloc(0x1000);
                  puVar3[0x22] = pvVar10;
                  if (pvVar10 != (void *)0x0) {
                    pvVar10 = malloc(0x1000);
                    puVar3[0x23] = pvVar10;
                    if (pvVar10 != (void *)0x0) {
                      pvVar10 = malloc(0x1000);
                      puVar3[0x24] = pvVar10;
                      if (pvVar10 != (void *)0x0) {
                        pvVar10 = malloc(0x1000);
                        puVar3[0x25] = pvVar10;
                        iVar11 = 0;
                        if (pvVar10 != (void *)0x0) {
                          do {
                            *(undefined4 *)((int)pvVar9 + iVar11 * 4) = 0;
                            *(undefined4 *)((int)pvVar8 + iVar11 * 4) = 0;
                            *(undefined4 *)((int)pvVar7 + iVar11 * 4) = 0;
                            *(undefined4 *)((int)pvVar6 + iVar11 * 4) = 0;
                            *(undefined4 *)((int)pvVar5 + iVar11 * 4) = 0;
                            *(undefined4 *)((int)pvVar4 + iVar11 * 4) = 0;
                            iVar11 = iVar11 + 1;
                          } while (iVar11 != 0x400);
                          puVar3[0x28] = 0;
                          puVar3[0x27] = 0;
                          iVar11 = 0;
                          do {
                            if (0.001 < ABS((float)(&DAT_01c9c620)[iVar11])) goto LAB_0057a020;
                            iVar11 = iVar11 + 1;
                          } while (iVar11 != 0x40);
                          iVar11 = 0;
LAB_0057a020:
                          puVar3[0xf] = iVar11;
                          puVar3[9] = &DAT_01c9c620 + iVar11;
                          puVar3[0x10] = 0;
                          puVar3[10] = &DAT_01c9c820;
                          iVar11 = 0;
                          do {
                            if (0.001 < ABS((float)(&DAT_01c9ca20)[iVar11])) goto LAB_0057a068;
                            iVar11 = iVar11 + 1;
                          } while (iVar11 != 0x40);
                          iVar11 = 0;
LAB_0057a068:
                          puVar3[0x11] = iVar11;
                          puVar3[0xb] = &DAT_01c9ca20 + iVar11;
                          puVar3[0x12] = 0;
                          puVar3[0xc] = &DAT_01c9cc20;
                          iVar11 = 0;
                          do {
                            if (0.001 < ABS((float)(&DAT_01c9ce20)[iVar11])) goto LAB_0057a0b0;
                            iVar11 = iVar11 + 1;
                          } while (iVar11 != 0x40);
                          iVar11 = 0;
LAB_0057a0b0:
                          puVar3[0x13] = iVar11;
                          puVar3[0xd] = &DAT_01c9ce20 + iVar11;
                          iVar11 = 0;
                          do {
                            if (0.001 < ABS((float)(&DAT_01c9d020)[iVar11])) goto LAB_0057a0e8;
                            iVar11 = iVar11 + 1;
                          } while (iVar11 != 0x40);
                          iVar11 = 0;
LAB_0057a0e8:
                          puVar3[0x14] = iVar11;
                          puVar3[0xe] = &DAT_01c9d020 + iVar11;
                          pvVar4 = malloc(0x304);
                          puVar3[0x17] = pvVar4;
                          if (pvVar4 != (void *)0x0) {
                            local_20[0] = 360.0 / (float)*(int *)((int)pvVar2 + 8);
                            iVar11 = FUN_00583114(0xc1,pvVar4,local_20,0x10012,0x41490fdb);
                            if (iVar11 == -1) {
                              FUN_0053cca8(0x25,1,"[hrtf] Unable to design low-pass filter.\n");
                              return 0xfffffffe;
                            }
                            iVar11 = puVar3[2];
                            if (0 < iVar11) {
                              iVar1 = puVar3[0x17];
                              iVar12 = 0;
                              do {
                                *(float *)(iVar1 + iVar12 * 4) =
                                     *(float *)(iVar1 + iVar12 * 4) * 1.4142135;
                                iVar12 = iVar12 + 1;
                              } while (iVar12 != iVar11);
                            }
                            return 1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0053cca8(0x25,1,"[hrtf] Memory allocation error.\n");
  return 0xfffffffe;
}


