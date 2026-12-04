/* FUN_00559584 @ 00559584  depth=1 */

undefined4 FUN_00559584(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uintptr_t uVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  size_t _Size;
  undefined4 *puVar15;
  double dVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  
  iVar11 = param_1[8];
  if (iVar11 == 0) {
    iVar11 = 0x800;
  }
  if ((*(byte *)(param_1 + 7) & 8) == 0) {
    puVar2 = malloc(0x70);
    if (puVar2 == (undefined4 *)0x0) {
      uVar13 = 0xffffffff;
    }
    else {
      puVar14 = puVar2;
      for (iVar10 = 0x70; iVar10 != 0; iVar10 = iVar10 + -1) {
        *(undefined1 *)puVar14 = 0;
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      param_2 = param_2 / iVar11;
      if (param_2 < 0x10) {
        param_2 = 0x10;
      }
      _Size = param_2 * iVar11;
      puVar2[1] = _Size;
      puVar2[2] = iVar11;
      pvVar3 = malloc(_Size);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        free(puVar2);
        uVar13 = 0xffffffff;
      }
      else {
        puVar2[4] = iVar11 * 8;
        puVar2[3] = (int)_Size / 2;
        param_1[0x15] = puVar2;
        puVar2[0x10] = param_1;
        puVar2[5] = param_4;
        uVar12 = _Size + iVar11 * -8;
        if ((int)uVar12 < param_4) {
          puVar2[5] = uVar12;
        }
        if ((int)param_3 < (int)uVar12) {
          uVar12 = param_3;
        }
        if ((int)uVar12 < 1) {
          uVar12 = 1;
        }
        puVar4 = malloc(0x990);
        puVar14 = param_1;
        puVar15 = puVar4;
        for (iVar11 = 0x264; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar15 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar15 = puVar15 + 1;
        }
        puVar2[0x10] = puVar4;
        uVar5 = _beginthread(FUN_00559b04,0,puVar2);
        param_1[0x14] = uVar5;
        if (uVar5 == 0) {
          piVar6 = _errno();
          pcVar7 = strerror(*piVar6);
          FUN_0053cca8(0x15,1,"Starting cache process/thread failed: %s.\n",pcVar7);
          uVar13 = 0xffffffff;
        }
        else {
          uVar13 = puVar2[6];
          uVar18 = puVar2[10];
          uVar19 = puVar2[0xb];
          uVar17 = puVar2[0xe];
          iVar11 = puVar2[0xf];
          dVar16 = *(double *)(puVar2 + 8);
          uVar20 = uVar12;
          FUN_0053cca8(0x15,6,"CACHE_PRE_INIT: %I64d [%I64d] %I64d  pre:%d  eof:%d  \n",puVar2[8],
                       puVar2[9],uVar17,iVar11,uVar18,uVar19,uVar12,uVar13);
          do {
            uVar1 = puVar2[0xe];
            iVar10 = puVar2[0xf];
            if ((iVar10 < (int)puVar2[9]) ||
               ((iVar10 <= (int)puVar2[9] && (uVar1 < (uint)puVar2[8])))) {
              uVar9 = puVar2[10] - uVar1;
              iVar10 = (puVar2[0xb] - iVar10) - (uint)((uint)puVar2[10] < uVar1);
            }
            else {
              uVar9 = puVar2[10] - uVar1;
              iVar10 = (puVar2[0xb] - iVar10) - (uint)((uint)puVar2[10] < uVar1);
              if (((int)uVar12 >> 0x1f <= iVar10) &&
                 (((int)uVar12 >> 0x1f < iVar10 || (uVar12 <= uVar9)))) goto LAB_0055980e;
            }
            dVar16 = (double)(((float)CONCAT44(iVar10,uVar9) * 100.0) / (float)(int)puVar2[1]);
            FUN_0053cca8(0x15,5,"\rCache fill: %5.2f%% (%I64d bytes)   ",dVar16,uVar9,iVar10,uVar18,
                         uVar19,uVar20,uVar13);
            uVar17 = uVar9;
            iVar11 = iVar10;
            if (puVar2[6] != 0) {
LAB_0055980e:
              FUN_0053cca8(0x15,5,&DAT_01c942c6,dVar16,uVar17,iVar11,uVar18,uVar19,uVar20,uVar13);
              return 1;
            }
            iVar8 = FUN_0055b30c(200);
            uVar17 = uVar9;
            iVar11 = iVar10;
          } while (iVar8 == 0);
          uVar13 = 0;
        }
        puVar2 = (undefined4 *)param_1[0x15];
        if (param_1[0x14] != 0) {
          FUN_005594b0();
          param_1[0x14] = 0;
        }
        if (puVar2 != (undefined4 *)0x0) {
          free((void *)*puVar2);
          *puVar2 = 0;
          puVar2[0x10] = 0;
          free((void *)param_1[0x15]);
          param_1[0x15] = 0;
        }
      }
    }
  }
  else {
    FUN_0053cca8(0x15,5,"\rThis stream is non-cacheable\n");
    uVar13 = 1;
  }
  return uVar13;
}


