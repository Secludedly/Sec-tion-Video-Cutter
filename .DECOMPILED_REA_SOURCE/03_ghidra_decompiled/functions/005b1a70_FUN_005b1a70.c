/* FUN_005b1a70 @ 005b1a70  depth=0 */
/*   str: avi_insert_gop : pos %d, end %d\n */
/*   str: avi : naturally continous items */
/*   str: avi : reset_gops */
/*   str: avi : reset_gops */
/*   str: avi : reversely continous items */
/*   str: avi : discard old items */
/*   str: avi : new index items */

undefined8 * FUN_005b1a70(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  double *pdVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  double *pdVar14;
  bool bVar15;
  float10 fVar16;
  int local_2c;
  undefined8 *local_28;
  
  printf("avi_insert_gop : pos %d, end %d\n",*(undefined4 *)(param_2 + 0x40),
         *(undefined4 *)(param_2 + 0x48));
  local_2c = *(int *)(param_2 + 0x40);
  iVar4 = *(int *)(param_2 + 0x44);
  if (DAT_021ba2dc == 0) {
    puts("avi : new index items");
    puVar5 = DAT_021ba2d0;
    uVar7 = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(DAT_021ba2d0 + 1) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)((int)puVar5 + 0xc) = uVar7;
    *(int *)(puVar5 + 2) = local_2c;
    *(int *)((int)puVar5 + 0x14) = iVar4;
    uVar13 = *(uint *)(param_2 + 0x48);
    iVar11 = *(int *)(param_2 + 0x4c);
    *(uint *)(puVar5 + 3) = uVar13;
    *(int *)((int)puVar5 + 0x1c) = iVar11;
    uVar7 = *(undefined4 *)(param_2 + 0x50);
    uVar6 = *(undefined4 *)(param_2 + 0x54);
  }
  else {
    if (iVar4 == *(int *)((int)DAT_021ba2d0 + DAT_021ba2dc * 0x38 + -0x1c) +
                 (uint)(0xfffffffe < *(uint *)(DAT_021ba2d0 + DAT_021ba2dc * 7 + -4)) &&
        *(uint *)(DAT_021ba2d0 + DAT_021ba2dc * 7 + -4) + 1 == local_2c) {
      puts("avi : naturally continous items");
      if (0xc < DAT_021ba2dc) {
        puts("avi : reset_gops");
        iVar11 = 0;
        puVar5 = DAT_021ba2d0;
        do {
          pvVar9 = *(void **)((int)puVar5 + iVar11 + 0x30);
          if (pvVar9 != (void *)0x0) {
            while( true ) {
              if (*(int *)((int)pvVar9 + 0x28) != 0) {
                FUN_005c1a2c(*(int *)((int)pvVar9 + 0x28));
                *(undefined4 *)((int)pvVar9 + 0x28) = 0;
              }
              pvVar2 = *(void **)((int)pvVar9 + 0x24);
              DAT_021ba318 = DAT_021ba318 + -1;
              free(pvVar9);
              if (pvVar2 == (void *)0x0) break;
              pvVar9 = pvVar2;
            }
            puVar5 = DAT_021ba2d0;
          }
          iVar11 = iVar11 + 0x38;
        } while (iVar11 != 0x230);
        memmove(puVar5,puVar5 + 0x46,(DAT_021ba2dc + -10) * 0x38);
        DAT_021ba2dc = DAT_021ba2dc + -10;
      }
      puVar5 = DAT_021ba2d0;
      iVar12 = DAT_021ba2dc * 0x38;
      local_28 = DAT_021ba2d0 + DAT_021ba2dc * 7;
      uVar7 = *(undefined4 *)(param_2 + 0x3c);
      *(undefined4 *)(local_28 + 1) = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)((int)local_28 + 0xc) = uVar7;
      *(int *)(local_28 + 2) = local_2c;
      *(int *)((int)local_28 + 0x14) = iVar4;
      uVar13 = *(uint *)(param_2 + 0x48);
      iVar11 = *(int *)(param_2 + 0x4c);
      *(uint *)(local_28 + 3) = uVar13;
      *(int *)((int)local_28 + 0x1c) = iVar11;
      *local_28 = *(undefined8 *)(param_2 + 0x50);
      *(undefined4 *)(local_28 + 6) = 0;
      iVar10 = DAT_021ba2dc + 1;
      local_2c = *(int *)(puVar5 + 2);
      iVar4 = *(int *)((int)puVar5 + 0x14);
      goto LAB_005b1bf2;
    }
    if (*(int *)((int)DAT_021ba2d0 + 0x14) !=
        *(int *)(param_2 + 0x4c) + (uint)(0xfffffffe < *(uint *)(param_2 + 0x48)) ||
        *(uint *)(param_2 + 0x48) + 1 != *(int *)(DAT_021ba2d0 + 2)) {
      puts("avi : discard old items");
      iVar11 = DAT_021ba2dc;
      if (0 < DAT_021ba2dc) {
        iVar12 = 0;
        iVar10 = 0;
        do {
          pvVar9 = *(void **)((int)DAT_021ba2d0 + iVar12 + 0x30);
          if (pvVar9 != (void *)0x0) {
            while( true ) {
              if (*(int *)((int)pvVar9 + 0x28) != 0) {
                FUN_005c1a2c(*(int *)((int)pvVar9 + 0x28));
                *(undefined4 *)((int)pvVar9 + 0x28) = 0;
              }
              pvVar2 = *(void **)((int)pvVar9 + 0x24);
              DAT_021ba318 = DAT_021ba318 + -1;
              free(pvVar9);
              if (pvVar2 == (void *)0x0) break;
              pvVar9 = pvVar2;
            }
          }
          iVar10 = iVar10 + 1;
          iVar12 = iVar12 + 0x38;
        } while (iVar10 < iVar11);
      }
      if (DAT_021ba2d4 != (void *)0x0) {
        free(DAT_021ba2d4);
        DAT_021ba2d4 = (void *)0x0;
      }
      puVar5 = DAT_021ba2d0;
      if (DAT_021ba2f8 != 0) {
        DAT_021ba2f4 = 0;
      }
      local_28 = DAT_021ba2d0;
      uVar7 = *(undefined4 *)(param_2 + 0x3c);
      *(undefined4 *)(DAT_021ba2d0 + 1) = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)((int)puVar5 + 0xc) = uVar7;
      *(int *)(puVar5 + 2) = local_2c;
      *(int *)((int)puVar5 + 0x14) = iVar4;
      uVar13 = *(uint *)(param_2 + 0x48);
      iVar11 = *(int *)(param_2 + 0x4c);
      *(uint *)(puVar5 + 3) = uVar13;
      *(int *)((int)puVar5 + 0x1c) = iVar11;
      uVar7 = *(undefined4 *)(param_2 + 0x54);
      *(undefined4 *)puVar5 = *(undefined4 *)(param_2 + 0x50);
      *(undefined4 *)((int)puVar5 + 4) = uVar7;
      *(undefined4 *)(puVar5 + 6) = 0;
      iVar12 = 0;
      iVar10 = 1;
      goto LAB_005b1bf2;
    }
    puts("avi : reversely continous items");
    if (DAT_021ba2dc < 0xd) {
      puVar5 = DAT_021ba2d0;
    }
    else {
      puts("avi : reset_gops");
      iVar10 = DAT_021ba2dc;
      iVar11 = (DAT_021ba2dc * 8 + -0x50) * 7;
      puVar5 = DAT_021ba2d0;
      do {
        pvVar9 = *(void **)((int)puVar5 + iVar11 + 0x30);
        if (pvVar9 != (void *)0x0) {
          while( true ) {
            if (*(int *)((int)pvVar9 + 0x28) != 0) {
              FUN_005c1a2c(*(int *)((int)pvVar9 + 0x28));
              *(undefined4 *)((int)pvVar9 + 0x28) = 0;
            }
            pvVar2 = *(void **)((int)pvVar9 + 0x24);
            DAT_021ba318 = DAT_021ba318 + -1;
            free(pvVar9);
            if (pvVar2 == (void *)0x0) break;
            pvVar9 = pvVar2;
          }
          puVar5 = DAT_021ba2d0;
        }
        iVar11 = iVar11 + 0x38;
      } while (iVar11 + iVar10 * -0x38 != 0);
      DAT_021ba2dc = DAT_021ba2dc + -10;
    }
    memmove(puVar5 + 7,puVar5,DAT_021ba2dc * 0x38);
    puVar5 = DAT_021ba2d0;
    uVar7 = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(DAT_021ba2d0 + 1) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)((int)puVar5 + 0xc) = uVar7;
    *(int *)(puVar5 + 2) = local_2c;
    *(int *)((int)puVar5 + 0x14) = iVar4;
    uVar13 = *(uint *)(param_2 + 0x48);
    iVar11 = *(int *)(param_2 + 0x4c);
    *(uint *)(puVar5 + 3) = uVar13;
    *(int *)((int)puVar5 + 0x1c) = iVar11;
    uVar7 = *(undefined4 *)(param_2 + 0x50);
    uVar6 = *(undefined4 *)(param_2 + 0x54);
  }
  *(undefined4 *)puVar5 = uVar7;
  *(undefined4 *)((int)puVar5 + 4) = uVar6;
  *(undefined4 *)(puVar5 + 6) = 0;
  iVar10 = DAT_021ba2dc + 1;
  iVar12 = DAT_021ba2dc * 0x38;
  local_28 = puVar5;
LAB_005b1bf2:
  DAT_028090c0 = local_2c;
  puVar1 = (undefined4 *)((int)puVar5 + iVar12 + 0x18);
  DAT_028090c8 = *puVar1;
  DAT_028090cc = puVar1[1];
  DAT_021ba2e0 = local_28;
  DAT_021ba2e4 = (double *)0x0;
  uVar8 = *(uint *)(param_2 + 0x40);
  iVar12 = *(int *)(param_2 + 0x44);
  DAT_021ba2dc = iVar10;
  DAT_028090c4 = iVar4;
  if ((iVar12 <= iVar11) && ((iVar12 < iVar11 || (uVar8 <= uVar13)))) {
    pdVar14 = (double *)0x0;
    do {
      puVar5 = DAT_021ba2e0;
      if (pdVar14 == (double *)0x0) {
        pdVar3 = malloc(0x30);
        if (pdVar3 != (double *)0x0) {
          DAT_021ba318 = DAT_021ba318 + 1;
        }
        *(double **)(puVar5 + 6) = pdVar3;
        DAT_021ba2e4 = pdVar3;
        *(undefined4 *)((int)pdVar3 + 0x24) = 0;
        *(undefined4 *)(pdVar3 + 1) = 1;
      }
      else {
        pdVar3 = malloc(0x30);
        if (pdVar3 != (double *)0x0) {
          DAT_021ba318 = DAT_021ba318 + 1;
        }
        *(double **)((int)pdVar14 + 0x24) = pdVar3;
        DAT_021ba2e4 = pdVar3;
        *(undefined4 *)((int)pdVar3 + 0x24) = 0;
        *(undefined4 *)(pdVar3 + 1) = 2;
      }
      *(uint *)(pdVar3 + 2) = uVar8;
      *(int *)((int)pdVar3 + 0x14) = iVar12;
      iVar4 = *(int *)(param_1 + 100);
      pdVar14 = pdVar3;
      if (iVar4 == 3) {
        fVar16 = (float10)FUN_004715e4(param_1,uVar8);
        *pdVar3 = (double)fVar16;
        iVar4 = *(int *)(param_1 + 100);
        pdVar14 = DAT_021ba2e4;
      }
      if (iVar4 - 0x30U < 2) {
        *pdVar14 = (double)((float)CONCAT44(iVar12,uVar8) /
                           *(float *)(*(int *)(*(int *)(param_1 + 0x70) + 0x68) + 0x46c));
      }
      else {
        if (iVar4 == 7) {
          fVar16 = (float10)FUN_0049924c(param_1,uVar8,iVar12);
          *pdVar14 = (double)fVar16;
        }
        pdVar14 = DAT_021ba2e4;
      }
      *(undefined4 *)(pdVar14 + 5) = 0;
      bVar15 = 0xfffffffe < uVar8;
      uVar8 = uVar8 + 1;
      iVar12 = iVar12 + (uint)bVar15;
    } while ((iVar12 < *(int *)(param_2 + 0x4c)) ||
            ((iVar12 <= *(int *)(param_2 + 0x4c) && (uVar8 <= *(uint *)(param_2 + 0x48)))));
  }
  DAT_021ba2e4 = (double *)0x0;
  DAT_021ba2e0 = (undefined8 *)0x0;
  return local_28;
}


