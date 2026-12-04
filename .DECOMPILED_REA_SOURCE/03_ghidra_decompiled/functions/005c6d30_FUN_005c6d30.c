/* FUN_005c6d30 @ 005c6d30  depth=0 */
/*   str: open_stream %s ...\n */
/*   str: open_stream end */
/*   str: demux_open ... */
/*   str: demux_open end */
/*   str: Video: Cannot read properties.\n */
/*   str: [V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n */
/*   str: No stream found.\n */
/*   str: init index failed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005c6d30(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  FILE *pFVar7;
  undefined1 local_9c [72];
  uint local_54;
  int local_50;
  undefined1 local_44 [8];
  int local_3c;
  int local_38;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  printf("open_stream %s ...\n",param_1);
  pFVar7 = (FILE *)(_iob_exref + 0x20);
  fflush(pFVar7);
  iVar3 = FUN_0055a24c(param_1,0,local_20);
  puts("open_stream end");
  fflush(pFVar7);
  if (iVar3 == 0) {
    return 1;
  }
  puts("demux_open ...");
  fflush(pFVar7);
  piVar4 = (int *)FUN_004da90c(iVar3,local_20[0],0xffffffff,0xffffffff,0xffffffff,param_1);
  puts("demux_open end");
  fflush(pFVar7);
  if (piVar4 != (int *)0x0) {
    iVar6 = piVar4[0x1c];
    iVar1 = *(int *)(piVar4[0x1b] + 0x68);
    iVar2 = *(int *)(iVar6 + 0x68);
    if (iVar2 != 0) {
      iVar5 = FUN_00506664(iVar2);
      if (iVar5 != 0) {
        FUN_0053cca8(1,6,"[V] filefmt:%d  fourcc:0x%X  size:%dx%d  fps:%5.2f  ftime:=%6.4f\n",
                     piVar4[0x19],*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x484),
                     *(undefined4 *)(iVar2 + 0x488),(double)*(float *)(iVar2 + 0x46c),
                     (double)*(float *)(iVar2 + 0x470));
        _DAT_02182238 = *(float *)(iVar2 + 0x46c);
        if ((byte)(_DAT_02182238 < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02182238) << 10) >> 8) |
                  (byte)((ushort)((ushort)(_DAT_02182238 == 0.0) << 0xe) >> 8)) == 0x40) {
          *(undefined4 *)(iVar2 + 0x46c) = 0x41c80000;
          _DAT_02182238 = 25.0;
        }
        fflush(pFVar7);
        iVar6 = FUN_005b1618(piVar4[4],piVar4[5],piVar4[6],piVar4[7]);
        if (iVar6 == 0) {
          puts("init index failed");
        }
        local_24 = 0xffffffff;
        local_28 = 0xffffffff;
        (**(code **)(*piVar4 + 0x40))(piVar4,0,0,local_9c,&local_28,&local_24);
        pFVar7 = fopen(param_2,"w");
        if (pFVar7 == (FILE *)0x0) {
          if (iVar1 != 0) {
            FUN_0040cf48(iVar1);
          }
          FUN_004109d4(iVar2);
          FUN_004d9d04(piVar4);
          FUN_0055b1c8(iVar3);
          return 1;
        }
        local_3c = local_54 + 1;
        local_38 = local_50 + (uint)(0xfffffffe < local_54);
        iVar6 = (**(code **)(*piVar4 + 0x40))(piVar4,local_3c,local_38,local_9c,&local_28,&local_24)
        ;
        if ((iVar6 == 0) &&
           (local_54 + 1 != local_3c || local_50 + (uint)(0xfffffffe < local_54) != local_38)) {
          FUN_005b07c4(local_3c,local_38,&local_3c,local_2c,local_44,local_30);
          local_38 = local_38 + -1 + (uint)(local_3c != 0);
        }
        else {
          local_3c = piVar4[6];
          local_38 = piVar4[7] + -1 + (uint)(local_3c != 0);
        }
        local_3c = local_3c + -1;
        iVar6 = piVar4[0x19];
        if (iVar6 == 2) {
          FUN_004a0860(piVar4,0,0,local_3c,local_38,pFVar7);
          iVar6 = piVar4[0x19];
        }
        if (iVar6 == 0x1d) {
          FUN_004ca59c(piVar4,0,0,local_3c,local_38,pFVar7);
        }
        fclose(pFVar7);
        FUN_004fd8fc();
        FUN_005b1724();
        if (iVar1 != 0) {
          FUN_0040cf48(iVar1);
        }
        FUN_004109d4(iVar2);
        FUN_004d9d04(piVar4);
        FUN_0055b1c8(iVar3);
        return 0;
      }
      FUN_0053cca8(1,1,"Video: Cannot read properties.\n");
      *(undefined4 *)(iVar6 + 0x68) = 0;
    }
    fflush(pFVar7);
    FUN_0053cca8(1,0,"No stream found.\n");
    if (iVar1 != 0) {
      FUN_0040cf48(iVar1);
    }
    FUN_004d9d04(piVar4);
  }
  FUN_0055b1c8(iVar3);
  return 1;
}


