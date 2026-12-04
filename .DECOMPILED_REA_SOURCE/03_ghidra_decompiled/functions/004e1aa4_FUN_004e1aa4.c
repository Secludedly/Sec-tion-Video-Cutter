/* FUN_004e1aa4 @ 004e1aa4  depth=2 */

void FUN_004e1aa4(int param_1,size_t param_2,int param_3,double param_4,double param_5)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  size_t sVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  int local_34;
  int local_30;
  
  if ((byte)(param_4 < -9.223372036854776e+18 | (byte)((ushort)((ushort)NAN(param_4) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_4 == -9.223372036854776e+18) << 0xe) >> 8)) == 0x40) {
    param_4 = *(double *)(param_1 + 0x10);
  }
  if ((byte)(param_5 < -9.223372036854776e+18 | (byte)((ushort)((ushort)NAN(param_5) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_5 == -9.223372036854776e+18) << 0xe) >> 8)) == 0x40) {
    param_5 = *(double *)(param_1 + 0x10);
  }
  DAT_02182dc8 = DAT_02182dc8 + 1;
  iVar14 = *(int *)(param_1 + 0xa4);
  if (*(int *)(iVar14 + 0xb8) != 0) {
    (**(code **)(iVar14 + 0xc4))(param_1,param_2,param_3,param_4,param_5);
LAB_004e1be5:
    uVar1 = *(uint *)(param_1 + 0x78);
    if (uVar1 == 0) {
      uVar8 = *(int *)(param_1 + 0x6c) + 1;
      *(uint *)(param_1 + 0x6c) = uVar8;
    }
    else {
      uVar8 = param_2 / uVar1 + *(int *)(param_1 + 0x6c);
      *(uint *)(param_1 + 0x6c) = uVar8;
      if (param_2 % uVar1 != 0) {
        FUN_0053cca8(0x27,2,"Warning, len isn\'t divisible by samplesize!\n");
        uVar8 = *(uint *)(param_1 + 0x6c);
      }
    }
    *(double *)(param_1 + 0x10) =
         ((double)*(uint *)(param_1 + 0x60) * (double)uVar8) / (double)*(uint *)(param_1 + 100);
    puVar2 = (uint *)(param_1 + 0x18);
    uVar1 = *puVar2;
    *puVar2 = *puVar2 + param_2;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)CARRY4(uVar1,param_2);
    return;
  }
  iVar10 = *(int *)(iVar14 + 0xb4);
  uVar1 = iVar10 + 1;
  *(uint *)(iVar14 + 0xb4) = uVar1;
  if (uVar1 < 0x6666667) {
    pvVar6 = realloc(*(void **)(iVar14 + 0xb0),uVar1 * 0x28);
    if (pvVar6 != (void *)0x0) {
      *(void **)(*(int *)(param_1 + 0xa4) + 0xb0) = pvVar6;
      piVar9 = (int *)((int)pvVar6 + iVar10 * 0x28);
      *piVar9 = param_1;
      *(double *)(piVar9 + 2) = param_4;
      *(double *)(piVar9 + 4) = param_5;
      piVar9[7] = param_2;
      piVar9[8] = param_3;
      puVar7 = malloc(param_2);
      piVar9[6] = (int)puVar7;
      if (puVar7 != (undefined1 *)0x0) {
        puVar13 = *(undefined1 **)(param_1 + 0x24);
        for (sVar11 = param_2; sVar11 != 0; sVar11 = sVar11 - 1) {
          *puVar7 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)(param_1 + 0x40) = 1;
        iVar14 = *(int *)(param_1 + 0xa4);
        *(undefined4 *)(iVar14 + 0xb8) = 1;
        iVar10 = *(int *)(iVar14 + 0x70);
        if (iVar10 != 0) {
          iVar12 = iVar14;
          do {
            if (*(int *)(iVar10 + 0x40) == 0) {
              *(undefined4 *)(iVar14 + 0xb8) = 0;
            }
            iVar10 = *(int *)(iVar12 + 0x74);
            iVar12 = iVar12 + 4;
          } while (iVar10 != 0);
          if (*(int *)(iVar14 + 0xb8) == 0) goto LAB_004e1be5;
        }
        FUN_0053cca8(0x27,6,"Muxer frame buffer sending %d frame(s) to the muxer.\n",
                     *(undefined4 *)(iVar14 + 0xb4));
        iVar10 = *(int *)(param_1 + 0xa4);
        iVar14 = *(int *)(iVar10 + 0x70);
        if (iVar14 != 0) {
          iVar12 = 0;
          do {
            pcVar4 = *(code **)(*(int *)(iVar14 + 0xa4) + 0xc0);
            if (pcVar4 != (code *)0x0) {
              (*pcVar4)(iVar14);
              iVar10 = *(int *)(param_1 + 0xa4);
            }
            iVar12 = iVar12 + 1;
            iVar14 = *(int *)(iVar10 + 0x70 + iVar12 * 4);
          } while (iVar14 != 0);
        }
        if (*(code **)(iVar10 + 200) != (code *)0x0) {
          (**(code **)(iVar10 + 200))(iVar10);
          iVar10 = *(int *)(param_1 + 0xa4);
        }
        if (0 < *(int *)(iVar10 + 0xb4)) {
          local_34 = 0;
          local_30 = 0;
          do {
            piVar9 = (int *)(*(int *)(iVar10 + 0xb0) + local_34);
            param_1 = *piVar9;
            uVar3 = *(undefined8 *)(param_1 + 0x10);
            uVar5 = *(undefined4 *)(param_1 + 0x24);
            iVar14 = piVar9[2];
            iVar10 = piVar9[3];
            *(int *)(param_1 + 0x10) = iVar14;
            *(int *)(param_1 + 0x14) = iVar10;
            *(int *)(param_1 + 0x24) = piVar9[6];
            (**(code **)(*(int *)(param_1 + 0xa4) + 0xc4))
                      (param_1,piVar9[7],piVar9[8],iVar14,iVar10,piVar9[4]);
            *(undefined8 *)(param_1 + 0x10) = uVar3;
            *(undefined4 *)(param_1 + 0x24) = uVar5;
            local_30 = local_30 + 1;
            iVar10 = *(int *)(param_1 + 0xa4);
            local_34 = local_34 + 0x28;
          } while (local_30 < *(int *)(iVar10 + 0xb4));
          if (0 < *(int *)(iVar10 + 0xb4)) {
            iVar12 = 0;
            iVar14 = 0;
            do {
              free(*(void **)(*(int *)(iVar10 + 0xb0) + 0x18 + iVar12));
              iVar14 = iVar14 + 1;
              iVar10 = *(int *)(param_1 + 0xa4);
              iVar12 = iVar12 + 0x28;
            } while (iVar14 < *(int *)(iVar10 + 0xb4));
          }
        }
        free(*(void **)(iVar10 + 0xb0));
        *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xb4) = 0;
        goto LAB_004e1be5;
      }
    }
  }
  else {
    free(*(void **)(iVar14 + 0xb0));
  }
  FUN_0053cca8();
  return;
}


