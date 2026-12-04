/* FUN_005d1e80 @ 005d1e80  depth=0 */
/*   str: rawdv seek : eof */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d1e80(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  float fVar2;
  double dVar3;
  undefined *puVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  int local_58;
  int local_50;
  int *local_48;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  if (DAT_021ba3f0 == 0) {
    return 1;
  }
  iVar5 = *(int *)(DAT_021ba43c + 0x70);
  iVar10 = *(int *)(*(int *)(DAT_021ba43c + 0x6c) + 0x68);
  iVar7 = *(int *)(iVar5 + 0x68);
  if (iVar10 == 0) {
    FUN_004d9be8(iVar5);
    iVar5 = DAT_021ba43c;
    *(undefined4 *)(*(int *)(DAT_021ba43c + 0x40) + 0x48) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x70) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x6c) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x74) + 0x1c) = 0;
  }
  else {
    FUN_004d9be8(*(int *)(DAT_021ba43c + 0x6c));
    *(undefined4 *)(iVar10 + 0x74) = 0;
    FUN_004d9be8(iVar5);
    iVar5 = DAT_021ba43c;
    *(undefined4 *)(*(int *)(DAT_021ba43c + 0x40) + 0x48) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x70) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x6c) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x74) + 0x1c) = 0;
    puVar4 = PTR_DAT_01a9ba00;
    *(undefined4 *)(PTR_DAT_01a9ba00 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x14) = 0;
  }
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x40) = 0;
  }
  fVar2 = (float)CONCAT44(param_2,param_1) / 1000.0;
  DAT_021ba40c = 1;
  dVar1 = (double)fVar2;
  FUN_00410aec(iVar7);
  if (DAT_028094e4 == (code *)0x0) {
    FUN_00410de0(dVar1);
    FUN_004792b4(DAT_021ba43c,fVar2,0,1);
    local_58 = 3;
    local_50 = 3;
LAB_005d2311:
    local_48 = (int *)0x0;
    do {
      iVar10 = DAT_028094c4;
      iVar5 = DAT_028094c0;
      if (DAT_028094e4 != (code *)0x0) {
        if ((DAT_028094c0 == 100) && (DAT_028094c4 == 0x4b)) {
          puVar11 = &DAT_01acd6e0;
          puVar12 = *(undefined4 **)(&DAT_028094c8 + (int)local_48 * 4);
          for (iVar5 = 0x15f9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar12 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          }
        }
        else {
          puVar14 = *(undefined1 **)(&DAT_028094c8 + (int)local_48 * 4);
          for (iVar8 = DAT_028094c0 * DAT_028094c4 * 3; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
          }
          iVar10 = (((iVar10 + -0x4b) / 2) * iVar5 + (iVar5 + -100) / 2) * 3;
          iVar8 = 0;
          do {
            puVar11 = (undefined4 *)((int)&DAT_01acd6e0 + iVar8);
            puVar12 = (undefined4 *)(*(int *)(&DAT_028094c8 + (int)local_48 * 4) + iVar10);
            for (iVar9 = 0x4b; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar12 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar12 = puVar12 + 1;
            }
            iVar8 = iVar8 + 300;
            iVar10 = iVar10 + iVar5 * 3;
          } while (iVar8 != 0x57e4);
        }
        FUN_004111d0(&DAT_02809240 + (int)local_48 * 0x58);
      }
      local_48 = (int *)((int)local_48 + 1);
    } while ((int)local_48 < local_50);
    if (local_58 < local_50) goto LAB_005d20d9;
  }
  else {
    dVar3 = (double)*(float *)(iVar7 + 0x470);
    iVar5 = (int)ROUND(dVar1 / dVar3);
    if (iVar5 < 3) {
      local_50 = 3 - iVar5;
      dVar1 = dVar1 - dVar3 * (double)iVar5;
      FUN_00410de0(dVar1);
      FUN_004792b4(DAT_021ba43c,(float)dVar1,0,1);
      local_58 = 6;
      goto LAB_005d2311;
    }
    dVar1 = dVar1 - dVar3 * 3.0;
    FUN_00410de0(dVar1);
    FUN_004792b4(DAT_021ba43c,(float)dVar1,0,1);
    local_58 = 6;
    local_50 = 0;
  }
  puVar11 = (undefined4 *)(&DAT_02809240 + local_50 * 0x58);
  do {
    do {
      local_20[0] = 0;
      local_24 = 0;
      iVar5 = FUN_0050796c(iVar7,local_20,&local_24,(int)ROUND(_DAT_02183be8));
      if (iVar5 < 0) {
        puts("rawdv seek : eof");
        fflush((FILE *)(_iob_exref + 0x20));
        if (local_50 <= local_58) {
          local_48 = (int *)(&DAT_028094c8 + local_50 * 4);
          pcVar6 = DAT_028094e4;
          do {
            iVar10 = DAT_028094c4;
            iVar5 = DAT_028094c0;
            if (pcVar6 != (code *)0x0) {
              if ((DAT_028094c0 == 100) && (DAT_028094c4 == 0x4b)) {
                puVar11 = &DAT_01acd6e0;
                puVar12 = (undefined4 *)*local_48;
                for (iVar5 = 0x15f9; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar12 = *puVar11;
                  puVar11 = puVar11 + 1;
                  puVar12 = puVar12 + 1;
                }
              }
              else {
                puVar14 = (undefined1 *)*local_48;
                for (iVar7 = DAT_028094c0 * DAT_028094c4 * 3; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar14 = 0;
                  puVar14 = puVar14 + 1;
                }
                iVar10 = (((iVar10 + -0x4b) / 2) * iVar5 + (iVar5 + -100) / 2) * 3;
                iVar7 = 0;
                do {
                  puVar11 = (undefined4 *)((int)&DAT_01acd6e0 + iVar7);
                  puVar12 = (undefined4 *)(*local_48 + iVar10);
                  for (iVar8 = 0x4b; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar12 = *puVar11;
                    puVar11 = puVar11 + 1;
                    puVar12 = puVar12 + 1;
                  }
                  iVar7 = iVar7 + 300;
                  iVar10 = iVar10 + iVar5 * 3;
                } while (iVar7 != 0x57e4);
              }
              FUN_004111d0(&DAT_02809240 + local_50 * 0x58);
              pcVar6 = DAT_028094e4;
            }
            local_50 = local_50 + 1;
            local_48 = local_48 + 1;
          } while (local_50 <= local_58);
          goto LAB_005d20de;
        }
        goto LAB_005d20d9;
      }
      iVar5 = FUN_00411268(iVar7,local_24,iVar5,0,*(undefined4 *)(iVar7 + 0x20),
                           *(undefined4 *)(iVar7 + 0x24),1,0xffffffff,0xffffffff);
    } while (iVar5 == 0);
    if (DAT_028094e4 != (code *)0x0) {
      FUN_005c1cc8(*(undefined4 *)(&DAT_028094c8 + local_50 * 4),DAT_028094c0,DAT_028094c4);
    }
    if (local_50 == 3) {
      if (DAT_021ba444 != 0) {
        (**(code **)(DAT_021ba444 + 0x1c))();
      }
      iVar5 = FUN_0041125c();
      if ((DAT_021ba408 != 0) && (DAT_021ba404 != 0)) {
        FUN_005c1a2c();
      }
      DAT_021ba404 = 0;
      DAT_021ba408 = iVar5;
    }
    puVar12 = DAT_02809238;
    puVar13 = puVar11;
    for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    local_50 = local_50 + 1;
    puVar11 = puVar11 + 0x16;
  } while (local_50 <= local_58);
LAB_005d20d9:
  pcVar6 = DAT_028094e4;
LAB_005d20de:
  DAT_021ba40c = 0;
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)();
  }
  if (DAT_028094e8 != (code *)0x0) {
    (*DAT_028094e8)(DAT_02809360,DAT_02809364,DAT_02809370);
  }
  return 0;
}


