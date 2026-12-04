/* FUN_005feb40 @ 005feb40  depth=0 */
/*   str: +++++++++++PlayOpenFile %s start\n */
/*   str: 0:00:00.000 */
/*   str: invalid movie duration */
/*   str: +++++++++++PlayOpenFile %s end\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005feb40(char *param_1)

{
  char cVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  char local_120 [256];
  undefined4 local_20 [4];
  
  uVar4 = 0xffffffff;
  pcVar7 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_01a06ea4(param_1,~uVar4 - 1,local_120,0x100);
  if (iVar3 != 0) {
    param_1 = local_120;
  }
  printf("+++++++++++PlayOpenFile %s start\n",param_1);
  puVar5 = &DAT_01cb2c76;
  puVar8 = &DAT_021bceb8;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_019fc838(DAT_021bce94);
  DAT_021bc660 = 0;
  FUN_019f35a4(DAT_021bceb0,1);
  *(undefined **)(DAT_021bcea4 + 0x24) = &DAT_021bf760;
  FUN_019b5c94(DAT_021bceac,0);
  FUN_019b5c94(DAT_021bceb4,0);
  strcpy(&DAT_01ad3c60,param_1);
  puVar5 = &DAT_021ba780;
  for (iVar3 = 0x4c; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  _DAT_021ba7a8 = &LAB_005fdd18;
  puVar5 = &DAT_021bcee0;
  for (iVar3 = 0x1b8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar3 = FUN_005bfd0c(param_1,DAT_021bce90,&DAT_021ba780);
  if (iVar3 != 0) {
    DAT_01ad3c60 = 0;
    goto LAB_005fec71;
  }
  iVar3 = FUN_005bfdb4(&DAT_021bc670,local_20);
  if (iVar3 == 0) {
    if (DAT_021bc674 == 0 && DAT_021bc670 == 0) goto LAB_005feedc;
    FUN_019fb200(DAT_021bce9c,0,0,
                 (double)CONCAT44(DAT_021bc674 + -1 + (uint)(DAT_021bc670 != 0),DAT_021bc670 + -1));
    FUN_019b5c94(DAT_021bce9c,0,0);
    _DAT_021bced0 = 0;
    _DAT_021bced4 = 0;
    FUN_005ef048(local_20[0]);
    FUN_019fb200(DAT_021bcea0,0,0,
                 (double)CONCAT44(DAT_021bc67c + -1 + (uint)(DAT_021bc678 != 0),DAT_021bc678 - 1));
    iVar3 = DAT_021bc67c + (uint)CARRY4(-(DAT_021bc67c >> 0x1f),DAT_021bc678);
    FUN_019b5c94(DAT_021bcea0,
                 (double)CONCAT44(iVar3 >> 1,
                                  -(DAT_021bc67c >> 0x1f) + DAT_021bc678 >> 1 | iVar3 * -0x80000000)
                );
  }
  else {
    puts("invalid movie duration");
    DAT_021bc670 = 0;
    DAT_021bc674 = 0;
LAB_005feedc:
    FUN_019fb200(DAT_021bce9c,0,0,0,0);
    FUN_019b5c94(DAT_021bce9c,0,0);
    _DAT_021bced0 = 0;
    _DAT_021bced4 = 0;
    DAT_021bc678 = 0;
    DAT_021bc67c = 0;
    FUN_019fb200(DAT_021bcea0,0,0,0,0x3ff00000);
    FUN_019b5c94(DAT_021bcea0,0,0x3fe00000);
  }
  FUN_005bf6a4();
  FUN_005bfdc0(&DAT_021bcee0);
  fVar2 = _DAT_021bcefc;
  if (_DAT_021bcefc <= 0.01) {
    fVar2 = (float)DAT_021bcf00 / (float)DAT_021bcf04;
  }
  if (fVar2 <= 0.01) {
LAB_005fee72:
    iVar6 = 0x15e;
    iVar3 = 400;
  }
  else if (fVar2 < 1.3333334) {
    iVar3 = (int)ROUND(fVar2 * 300.0);
    if (iVar3 < 1) {
      iVar6 = 0x15e;
      iVar3 = 1;
    }
    else {
      if (399 < iVar3) goto LAB_005fee72;
      iVar6 = 0x15e;
    }
  }
  else {
    iVar6 = (int)ROUND(400.0 / fVar2);
    if (iVar6 < 1) {
      iVar6 = 0x33;
      iVar3 = 400;
    }
    else {
      if (299 < iVar6) goto LAB_005fee72;
      iVar6 = iVar6 + 0x32;
      iVar3 = 400;
    }
  }
  (**(code **)(*DAT_021bce84 + 0x10))(DAT_021bce84,200,100,iVar3,iVar6);
  DAT_021bc668 = DAT_021bcee8;
  DAT_021bc66c = DAT_021bceec;
LAB_005fec71:
  printf("+++++++++++PlayOpenFile %s end\n",param_1);
  fflush((FILE *)(_iob_exref + 0x20));
  return;
}


