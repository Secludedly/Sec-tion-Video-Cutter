/* FUN_005dd66c @ 005dd66c  depth=0 */
/*   str: fac cut open %s start\n */
/*   str: new size of thumb %dx%d\n */
/*   str: invalid movie duration */
/*   str: %dx%d */
/*   str: fac cut open %s end\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005dd66c(char *param_1)

{
  longlong lVar1;
  char cVar2;
  int *piVar3;
  void *_Memory;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  size_t _Size;
  size_t sVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined8 local_15c;
  char local_140 [256];
  char local_40 [32];
  undefined4 local_20 [4];
  
  uVar6 = 0xffffffff;
  pcVar10 = param_1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  if (0xfa < (int)(~uVar6 - 1)) {
    FUN_019967b0(DAT_021b9ff0,param_1);
    return;
  }
  strcpy(&DAT_01a9be00,param_1);
  FUN_005c0194();
  printf("fac cut open %s start\n",&DAT_01a9be00);
  iVar8 = *(int *)(DAT_021ba7e8 + 0x18);
  iVar9 = *(int *)(DAT_021ba7e8 + 0x1c);
  if (iVar8 < 100) {
    iVar8 = 100;
  }
  if (iVar9 < 0x4b) {
    iVar9 = 0x4b;
  }
  if ((DAT_01a9c0a0 != iVar8) || (DAT_01a9c0a4 != iVar9)) {
    printf("new size of thumb %dx%d\n",iVar8);
    *(undefined4 *)(DAT_021ba7e8 + 0x24) = 0;
    if (DAT_021ba804 != (undefined1 *)0x0) {
      free(DAT_021ba804);
      DAT_021ba804 = (undefined1 *)0x0;
    }
    *(undefined4 *)(DAT_021ba7ec + 0x24) = 0;
    if (DAT_021ba808 != (undefined1 *)0x0) {
      free(DAT_021ba808);
      DAT_021ba808 = (undefined1 *)0x0;
    }
    *(undefined4 *)(DAT_021ba7f0 + 0x24) = 0;
    if (DAT_021ba80c != (undefined1 *)0x0) {
      free(DAT_021ba80c);
      DAT_021ba80c = (undefined1 *)0x0;
    }
    *(undefined4 *)(DAT_021ba7f4 + 0x24) = 0;
    if (DAT_021ba810 != (undefined1 *)0x0) {
      free(DAT_021ba810);
      DAT_021ba810 = (undefined1 *)0x0;
    }
    *(undefined4 *)(DAT_021ba7f8 + 0x24) = 0;
    if (DAT_021ba814 != (undefined1 *)0x0) {
      free(DAT_021ba814);
      DAT_021ba814 = (undefined1 *)0x0;
    }
    *(undefined4 *)(DAT_021ba7fc + 0x24) = 0;
    if (DAT_021ba818 != (undefined1 *)0x0) {
      free(DAT_021ba818);
      DAT_021ba818 = (undefined1 *)0x0;
    }
    *(undefined4 *)(DAT_021ba800 + 0x24) = 0;
    if (DAT_021ba81c != (undefined1 *)0x0) {
      free(DAT_021ba81c);
      DAT_021ba81c = (undefined1 *)0x0;
    }
    DAT_01a9c0a0 = iVar8;
    DAT_01a9c0a4 = iVar9;
  }
  _Size = iVar8 * iVar9 * 3;
  if (DAT_021ba804 == (undefined1 *)0x0) {
    DAT_021ba804 = malloc(_Size);
    puVar11 = DAT_021ba804;
    for (sVar7 = _Size; sVar7 != 0; sVar7 = sVar7 - 1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  if (DAT_021ba808 == (undefined1 *)0x0) {
    DAT_021ba808 = malloc(_Size);
    puVar11 = DAT_021ba808;
    for (sVar7 = _Size; sVar7 != 0; sVar7 = sVar7 - 1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  if (DAT_021ba80c == (undefined1 *)0x0) {
    DAT_021ba80c = malloc(_Size);
    puVar11 = DAT_021ba80c;
    for (sVar7 = _Size; sVar7 != 0; sVar7 = sVar7 - 1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  if (DAT_021ba810 == (undefined1 *)0x0) {
    DAT_021ba810 = malloc(_Size);
    puVar11 = DAT_021ba810;
    for (sVar7 = _Size; sVar7 != 0; sVar7 = sVar7 - 1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  if (DAT_021ba814 == (undefined1 *)0x0) {
    DAT_021ba814 = malloc(_Size);
    puVar11 = DAT_021ba814;
    for (sVar7 = _Size; sVar7 != 0; sVar7 = sVar7 - 1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  if (DAT_021ba818 == (undefined1 *)0x0) {
    DAT_021ba818 = malloc(_Size);
    puVar11 = DAT_021ba818;
    for (sVar7 = _Size; sVar7 != 0; sVar7 = sVar7 - 1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  if (DAT_021ba81c == (undefined1 *)0x0) {
    DAT_021ba81c = malloc(_Size);
    puVar11 = DAT_021ba81c;
    for (; _Size != 0; _Size = _Size - 1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  iVar5 = DAT_021ba764;
  _DAT_021ba7a8 = FUN_005da12c;
  _DAT_021ba780 = iVar8;
  _DAT_021ba784 = iVar9;
  if (DAT_021ba764 != 0) {
    *(undefined4 *)(DAT_021ba764 + 0x58) = 0;
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    *(undefined4 *)(iVar5 + 0x60) = 0;
    *(undefined4 *)(iVar5 + 100) = 0;
    *(undefined4 *)(iVar5 + 0x68) = 48000;
    *(undefined4 *)(iVar5 + 0x6c) = 2;
    *(undefined4 *)(iVar5 + 0x70) = 2;
    *(undefined4 *)(iVar5 + 0x74) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 0x7c) = 0x10000;
    _DAT_021ba7ac = iVar5 + 0x58;
    _DAT_021ba7b0 = iVar5 + 0x60;
    _DAT_021ba7b4 = iVar5 + 0x68;
    _DAT_021ba7b8 = iVar5 + 0x6c;
    _DAT_021ba7bc = iVar5 + 0x70;
    _DAT_021ba7c0 = iVar5 + 0x74;
    _DAT_021ba7c4 = iVar5 + 0x78;
    _DAT_021ba7c8 = iVar5 + 0x7c;
    FUN_019fbe48(iVar5);
  }
  _DAT_021ba7a4 = FUN_005da8d4;
  _DAT_021ba788 = DAT_021ba804;
  _DAT_021ba78c = DAT_021ba808;
  _DAT_021ba790 = DAT_021ba80c;
  _DAT_021ba794 = DAT_021ba810;
  _DAT_021ba798 = DAT_021ba814;
  _DAT_021ba79c = DAT_021ba818;
  _DAT_021ba7a0 = DAT_021ba81c;
  iVar8 = FUN_005bfd0c(&DAT_01a9be00,DAT_021ba870);
  if (iVar8 != 0) {
    DAT_01a9be00 = 0;
    goto LAB_005dd9b4;
  }
  DAT_01a9bf20 = 0xffffffff;
  DAT_01a9bf24 = 0xffffffff;
  DAT_01a9bf28 = 0xffffffff;
  DAT_01a9bf2c = 0xffffffff;
  iVar8 = FUN_005bfdb4(&DAT_021bc670,local_20);
  if (iVar8 == 0) {
    if (DAT_021bc674 == 0 && DAT_021bc670 == 0) goto LAB_005ddfb0;
    local_15c = CONCAT44(DAT_021bc674 + -1 + (uint)(DAT_021bc670 != 0),DAT_021bc670 + -1);
    FUN_019fb200(DAT_021ba740,0,0,(double)local_15c);
    FUN_019b5c94(DAT_021ba740,0,0);
    _DAT_021ba820 = 0;
    _DAT_021ba824 = 0;
    FUN_005ef048(local_20[0]);
    local_15c = CONCAT44(DAT_021bc67c + -1 + (uint)(DAT_021bc678 != 0),DAT_021bc678 - 1);
    FUN_019fb200(DAT_021ba73c,0,0,(double)local_15c);
    iVar8 = DAT_021bc67c + (uint)CARRY4(-(DAT_021bc67c >> 0x1f),DAT_021bc678);
    local_15c = CONCAT44(iVar8 >> 1,
                         -(DAT_021bc67c >> 0x1f) + DAT_021bc678 >> 1 | iVar8 * -0x80000000);
    FUN_019b5c94(DAT_021ba73c,(double)local_15c);
    iVar5 = DAT_021bc674;
    iVar9 = DAT_021bc670;
    iVar8 = DAT_021ba828;
    if (DAT_021bfcc4 != 0) {
      _DAT_01a9c098 = (double)CONCAT44(DAT_021bc67c,DAT_021bc678);
      local_15c = CONCAT44(DAT_021bc674,DAT_021bc670);
      _DAT_01a9c088 = (double)local_15c;
      DAT_021bab88 = 0;
      DAT_021bab8c = 0;
      _DAT_021ba9a8 = _DAT_01a9c088 - 1.0;
      _DAT_01a9c090 = 0x3ff0000000000000;
      *(undefined4 *)(DAT_021ba828 + 0x68) = 0;
      *(undefined4 *)(iVar8 + 0x6c) = 0;
      local_15c = CONCAT44(iVar5 + -1 + (uint)(iVar9 != 0),iVar9 + -1);
      *(double *)(iVar8 + 0x70) = (double)local_15c;
      goto LAB_005de0d8;
    }
  }
  else {
    puts("invalid movie duration");
    DAT_021bc670 = 0;
    DAT_021bc674 = 0;
LAB_005ddfb0:
    FUN_019fb200(DAT_021ba740,0,0,0,0);
    FUN_019b5c94(DAT_021ba740,0);
    _DAT_021ba820 = 0;
    _DAT_021ba824 = 0;
    DAT_021bc678 = 0;
    DAT_021bc67c = 0;
    FUN_019fb200(DAT_021ba73c,0,0,0,0x3ff00000);
    FUN_019b5c94(DAT_021ba73c,0);
    iVar8 = DAT_021ba828;
    if (DAT_021bfcc4 != 0) {
      _DAT_01a9c098 = (double)CONCAT44(DAT_021bc67c,DAT_021bc678);
      _DAT_01a9c088 = (double)CONCAT44(DAT_021bc674,DAT_021bc670);
      DAT_021bab88 = 0;
      DAT_021bab8c = 0;
      _DAT_021ba9a8 = _DAT_01a9c088 - 1.0;
      _DAT_01a9c090 = 0x3ff0000000000000;
      *(undefined4 *)(DAT_021ba828 + 0x68) = 0;
      *(undefined4 *)(iVar8 + 0x6c) = 0;
      *(undefined4 *)(iVar8 + 0x70) = 0;
      *(undefined4 *)(iVar8 + 0x74) = 0;
LAB_005de0d8:
      FUN_019b5c94(iVar8,0);
      FUN_019fa95c(DAT_021ba828,(int)_DAT_01a9c090);
    }
  }
  FUN_019fc838(DAT_021ba738);
  iVar8 = DAT_021ba7e8;
  *(undefined **)(DAT_021ba7e8 + 0x24) = &DAT_021bb9c0;
  FUN_019fc838(iVar8);
  iVar8 = DAT_021ba7ec;
  *(undefined **)(DAT_021ba7ec + 0x24) = &DAT_021bb9c0;
  FUN_019fc838(iVar8);
  iVar8 = DAT_021ba7f0;
  *(undefined **)(DAT_021ba7f0 + 0x24) = &DAT_021bb9c0;
  FUN_019fc838(iVar8);
  iVar8 = DAT_021ba7f4;
  *(undefined **)(DAT_021ba7f4 + 0x24) = &DAT_021bb9c0;
  FUN_019fc838(iVar8);
  iVar8 = DAT_021ba7f8;
  *(undefined **)(DAT_021ba7f8 + 0x24) = &DAT_021bb9c0;
  FUN_019fc838(iVar8);
  iVar8 = DAT_021ba7fc;
  *(undefined **)(DAT_021ba7fc + 0x24) = &DAT_021bb9c0;
  FUN_019fc838(iVar8);
  iVar8 = DAT_021ba800;
  *(undefined **)(DAT_021ba800 + 0x24) = &DAT_021bb9c0;
  FUN_019fc838(iVar8);
  iVar8 = DAT_021ba720;
  *(undefined **)(DAT_021ba720 + 0x24) = &DAT_021bba00;
  FUN_019fc838(iVar8);
  iVar8 = DAT_021ba724;
  *(undefined **)(DAT_021ba724 + 0x24) = &DAT_021bba00;
  FUN_019fc838(iVar8);
  FUN_005bf6a4();
  FUN_005bfdc0(&DAT_021ba9c0);
  DAT_021bc668 = DAT_021ba9c8;
  DAT_021bc66c = DAT_021ba9cc;
  FUN_005dc7e0();
  pcVar4 = strrchr(&DAT_01a9be00,0x2f);
  uVar6 = 0xffffffff;
  pcVar10 = &DAT_01a9be00;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  iVar8 = FUN_01a06788(local_140,0x100,&DAT_01a9be00,~uVar6 - 1);
  if (iVar8 != 0) {
    pcVar4 = strrchr(local_140,0x2f);
  }
  strcpy((char *)&DAT_021ba880,pcVar4 + 1);
  uVar6 = 0xffffffff;
  pcVar10 = (char *)&DAT_021ba880;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  *(undefined2 *)(~uVar6 + 0x21ba87f) = 10;
  strcat((char *)&DAT_021ba880,DAT_021ba0f4);
  strcat((char *)&DAT_021ba880,&DAT_021ba9f8);
  uVar6 = 0xffffffff;
  pcVar10 = (char *)&DAT_021ba880;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  *(undefined2 *)(~uVar6 + 0x21ba87f) = 10;
  strcat((char *)&DAT_021ba880,DAT_021ba0f8);
  strcat((char *)&DAT_021ba880,&DAT_021baa78);
  sprintf(local_40,"%dx%d");
  uVar6 = 0xffffffff;
  pcVar10 = (char *)&DAT_021ba880;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  *(undefined2 *)(~uVar6 + 0x21ba87f) = 10;
  strcat((char *)&DAT_021ba880,DAT_021ba0fc);
  strcat((char *)&DAT_021ba880,local_40);
  uVar6 = 0xffffffff;
  pcVar10 = (char *)&DAT_021ba880;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  *(undefined2 *)(~uVar6 + 0x21ba87f) = 10;
  strcat((char *)&DAT_021ba880,DAT_021ba100);
  strcat((char *)&DAT_021ba880,&DAT_021baaf8);
  lVar1 = (longlong)ROUND((float)_DAT_021ba9d0 * 1000.0);
  if (DAT_01a9c424 != 0) {
    lVar1 = lVar1 + CONCAT44(DAT_021bc66c,DAT_021bc668);
  }
  FUN_005ef218(lVar1);
  uVar6 = 0xffffffff;
  pcVar10 = (char *)&DAT_021ba880;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  *(undefined2 *)(~uVar6 + 0x21ba87f) = 10;
  strcat((char *)&DAT_021ba880,DAT_021ba104);
  strcat((char *)&DAT_021ba880,local_40);
  FUN_019fc838(DAT_021ba728);
  FUN_005ea9c8();
  FUN_00536070();
  if (DAT_01a9bde0 != -1) {
    iVar8 = *(int *)(DAT_021ba738 + 0x60) + -1;
    if (-1 < iVar8) {
      iVar9 = iVar8 * 4;
      do {
        iVar5 = FUN_01a031d4(DAT_021ba738);
        piVar3 = *(int **)(iVar5 + iVar9);
        _Memory = (void *)piVar3[3];
        FUN_019edfc8(DAT_021ba738,piVar3);
        (**(code **)(*piVar3 + 4))(piVar3);
        free(_Memory);
        iVar9 = iVar9 + -4;
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
    }
    FUN_019fc838(DAT_021ba738);
    DAT_01a9bde0 = -1;
  }
  FUN_005ea9d8(&DAT_01a9be00);
  FUN_00536080(&DAT_01a9be00);
  _DAT_021bab78 = 0;
  DAT_01a9bf20 = 0;
  DAT_01a9bf24 = 0;
  DAT_01a9bf28 = DAT_021bc670 + -1;
  DAT_01a9bf2c = DAT_021bc674 + -1 + (uint)(DAT_021bc670 != 0);
  FUN_005dad20();
LAB_005dd9b4:
  printf("fac cut open %s end\n",param_1);
  fflush((FILE *)(_iob_exref + 0x20));
  return;
}


