/* FUN_005cd100 @ 005cd100  depth=0 */
/*   str: facApi/facPlay.c */
/*   str: I am wasted! */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005cd100(void)

{
  FILE *_File;
  int iVar1;
  size_t _Size;
  size_t sVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uVar8;
  size_t local_44;
  undefined1 *local_40;
  int local_34;
  undefined1 *local_24;
  undefined4 local_20 [4];
  
  if (DAT_021ba3f0 == 0) {
    return 1;
  }
  local_20[0] = 0;
  local_24 = (undefined1 *)0x0;
  local_44 = FUN_0050796c(DAT_021ba450,local_20,&local_24,(int)ROUND(_DAT_02183be8));
  if ((int)local_44 < 0) {
    return 1;
  }
  iVar1 = *(int *)(DAT_021ba43c + 100);
  sVar2 = local_44;
  if (iVar1 == 0x1d) {
    if (*(int *)(DAT_021ba450 + 8) == 0x10000005) goto LAB_005cd2b0;
    if (*(int *)(DAT_021ba450 + 8) != 0x43564548) {
      bVar7 = false;
      local_40 = (undefined1 *)0x0;
      local_44 = 0;
      goto LAB_005cd1aa;
    }
    uVar8 = 2;
LAB_005cd2b8:
    iVar1 = FUN_00536830(local_24,local_44,uVar8);
    FUN_004fd980();
    bVar7 = iVar1 == 0;
    if (!bVar7) {
      local_40 = (undefined1 *)0x0;
      local_44 = 0;
      goto LAB_005cd1aa;
    }
  }
  else {
    if (iVar1 == 0x1e) {
LAB_005cd2b0:
      uVar8 = 1;
      goto LAB_005cd2b8;
    }
    if ((iVar1 != 7) || (DAT_02805d84 != 0)) {
      bVar7 = false;
      local_40 = (undefined1 *)0x0;
      local_44 = 0;
      goto LAB_005cd1aa;
    }
  }
  local_40 = malloc(local_44);
  puVar3 = local_24;
  puVar5 = local_40;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  sVar2 = FUN_0050796c(DAT_021ba450,local_20,&local_24,(int)ROUND(_DAT_02183be8));
  if ((int)sVar2 < 0) {
    return 1;
  }
  bVar7 = true;
LAB_005cd1aa:
  local_34 = 0;
  _File = (FILE *)(_iob_exref + 0x20);
  while( true ) {
    if (bVar7) {
      iVar1 = FUN_00411268(DAT_021ba450,local_40,local_44,0,*(undefined4 *)(DAT_021ba450 + 0x20),
                           *(undefined4 *)(DAT_021ba450 + 0x24),0,0xffffffff,0xffffffff);
    }
    else {
      iVar1 = FUN_00411268(DAT_021ba450,local_24,sVar2,0,*(undefined4 *)(DAT_021ba450 + 0x20),
                           *(undefined4 *)(DAT_021ba450 + 0x24),0,0xffffffff,0xffffffff);
    }
    if (iVar1 != 0) break;
    if (bVar7) {
      iVar1 = FUN_00411268(DAT_021ba450,local_24,sVar2,0,*(undefined4 *)(DAT_021ba450 + 0x20),
                           *(undefined4 *)(DAT_021ba450 + 0x24),0,0xffffffff,0xffffffff);
      fflush(_File);
      if (iVar1 != 0) goto LAB_005cd4af;
    }
    else {
      fflush(_File);
    }
    local_34 = local_34 + 1;
    if (local_34 == 0x15) {
                    /* WARNING: Subroutine does not return */
      assert(&DAT_01cafe90,"facApi/facPlay.c",0xba6);
    }
    if (((*(int *)(DAT_021ba43c + 100) == 0x31) || (*(int *)(DAT_021ba43c + 100) == 0xb)) &&
       (sVar2 = FUN_0050796c(DAT_021ba450,local_20,&local_24,(int)ROUND(_DAT_02183be8)),
       (int)sVar2 < 0)) {
      return 1;
    }
    if (10 < local_34) {
      puts("I am wasted!");
      _Size = FUN_0050796c(DAT_021ba450,local_20,&local_24,(int)ROUND(_DAT_02183be8));
      if ((int)_Size < 0) {
        return 1;
      }
      sVar2 = _Size;
      if (bVar7) {
        if ((int)local_44 < (int)_Size) {
          free(local_40);
          local_40 = malloc(_Size);
        }
        puVar3 = local_24;
        puVar5 = local_40;
        for (; sVar2 != 0; sVar2 = sVar2 - 1) {
          *puVar5 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        }
        sVar2 = FUN_0050796c(DAT_021ba450,local_20,&local_24,(int)ROUND(_DAT_02183be8));
        local_44 = _Size;
        if ((int)sVar2 < 0) {
          return 1;
        }
      }
    }
  }
  fflush((FILE *)(_iob_exref + 0x20));
LAB_005cd4af:
  if (DAT_021ba444 != 0) {
    (**(code **)(DAT_021ba444 + 0x1c))();
  }
  FUN_004111d0(DAT_02809238);
  puVar4 = DAT_02809238;
  puVar6 = &DAT_02809348;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  if (bVar7) {
    free(local_40);
    return 0;
  }
  return 0;
}


