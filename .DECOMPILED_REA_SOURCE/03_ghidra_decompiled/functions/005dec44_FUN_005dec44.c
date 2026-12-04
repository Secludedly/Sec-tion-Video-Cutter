/* FUN_005dec44 @ 005dec44  depth=0 */
/*   str: 0:00:00.000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005dec44(int param_1)

{
  int *piVar1;
  void *_Memory;
  int iVar2;
  int iVar3;
  char *_Source;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  char local_130 [260];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  if (1 < param_1) {
    FUN_005ea9c8();
    FUN_00536070();
    iVar2 = FUN_005eaae8();
    FUN_005365dc();
    iVar4 = (param_1 + -2) * 0x10;
    iVar6 = ((int *)(DAT_021ba760 + iVar4))[2];
    if (0 < *(int *)(DAT_021ba760 + iVar4)) {
      iVar3 = 0;
      do {
        FUN_005eaaf4(iVar6);
        FUN_005365e8(iVar6 + iVar2);
        iVar6 = iVar6 + DAT_021ba758;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(DAT_021ba760 + iVar4));
    }
    _Source = (char *)FUN_005366a8(0);
    if (_Source != (char *)0x0) {
      strcpy(local_130,_Source);
      if (DAT_021ba768 == 1) {
        FUN_019d0278(FUN_005dc9a0,0);
        iVar6 = DAT_021ba744;
        *(undefined4 *)(DAT_021ba744 + 0x34) = 2;
        FUN_019fc460(iVar6,&DAT_01cb0906);
        FUN_019fc838(DAT_021ba744);
        DAT_021ba768 = 0;
      }
      FUN_005bf63c();
      FUN_005c0194();
      puVar5 = &DAT_01cb08e5;
      puVar7 = &DAT_021ba840;
      for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_019fc838(DAT_021ba734);
      iVar6 = DAT_021ba74c;
      DAT_021bc660 = 0;
      *(undefined4 *)(DAT_021ba74c + 0x34) = 4;
      FUN_019fc460(iVar6,DAT_021ba178);
      FUN_019b5c94(DAT_021ba748,0,0x40590000);
      FUN_005dd66c(local_130);
      local_20[0] = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_005bfdb4(&local_2c,local_20);
      FUN_005ea9c8();
      FUN_00536070();
      iVar2 = FUN_005eaae8();
      FUN_005365dc();
      iVar6 = ((int *)(DAT_021ba760 + iVar4))[2];
      if (0 < *(int *)(DAT_021ba760 + iVar4)) {
        iVar3 = 0;
        do {
          FUN_005eaaf4(iVar6);
          FUN_005365e8(iVar6 + iVar2);
          iVar6 = iVar6 + DAT_021ba758;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(DAT_021ba760 + iVar4));
      }
      if (DAT_01a9bde0 != -1) {
        iVar6 = *(int *)(DAT_021ba738 + 0x60) + -1;
        if (-1 < iVar6) {
          iVar2 = iVar6 * 4;
          do {
            iVar4 = FUN_01a031d4(DAT_021ba738);
            piVar1 = *(int **)(iVar4 + iVar2);
            _Memory = (void *)piVar1[3];
            FUN_019edfc8(DAT_021ba738,piVar1);
            (**(code **)(*piVar1 + 4))(piVar1);
            free(_Memory);
            iVar2 = iVar2 + -4;
            iVar6 = iVar6 + -1;
          } while (-1 < iVar6);
        }
        FUN_019fc838(DAT_021ba738);
        DAT_01a9bde0 = -1;
      }
      if (0 < DAT_021bbcb4) {
        iVar6 = 0;
        do {
          while( true ) {
            FUN_00536424(iVar6,local_20[0],&DAT_01a9bf20,&DAT_01a9bf28);
            local_24 = 0;
            iVar2 = FUN_005da780(DAT_01a9bf28,DAT_01a9bf2c,&local_24);
            if (iVar2 == 0) break;
            FUN_005dad20();
            iVar6 = iVar6 + 1;
            if (DAT_021bbcb4 <= iVar6) goto LAB_005deee8;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < DAT_021bbcb4);
      }
LAB_005deee8:
      DAT_01a9bf20 = 0xffffffff;
      DAT_01a9bf24 = 0xffffffff;
      DAT_01a9bf28 = 0xffffffff;
      DAT_01a9bf2c = 0xffffffff;
      FUN_005366d0(0);
      FUN_005bfab8();
      if (DAT_021ba768 == 1) {
        FUN_019d0278(FUN_005dc9a0,0);
        iVar6 = DAT_021ba744;
        *(undefined4 *)(DAT_021ba744 + 0x34) = 2;
        FUN_019fc460(iVar6,&DAT_01cb0906);
        FUN_019fc838(DAT_021ba744);
        DAT_021ba768 = 0;
      }
      FUN_005dc7e0();
      FUN_005db4f8(0,1);
      FUN_005bf968();
      if (DAT_021ba768 == 1) {
        FUN_019d0278(FUN_005dc9a0,0);
        iVar6 = DAT_021ba744;
        *(undefined4 *)(DAT_021ba744 + 0x34) = 2;
        FUN_019fc460(iVar6,&DAT_01cb0906);
        FUN_019fc838(DAT_021ba744);
        DAT_021ba768 = 0;
      }
      FUN_005dc7e0();
      FUN_005dbdd0(0,1);
      _DAT_021bab78 = 0;
    }
  }
  return;
}


