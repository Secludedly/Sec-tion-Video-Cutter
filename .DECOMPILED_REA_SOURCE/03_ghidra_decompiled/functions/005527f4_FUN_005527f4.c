/* FUN_005527f4 @ 005527f4  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005527f4(undefined4 *param_1,float param_2)

{
  FILE *_File;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_34;
  ulonglong local_24;
  
  piVar4 = (int *)*param_1;
  if ((param_1[2] == 0) &&
     ((byte)(_DAT_02183c0c < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183c0c) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_02183c0c == 0.0) << 0xe) >> 8)) == 0x40)) {
    _DAT_02183c0c = param_2;
  }
  _File = fopen("dumpsub.srt","w");
  if (_File == (FILE *)0x0) {
    perror("dump_srt: fopen");
    return;
  }
  if (0 < (int)param_1[3]) {
    local_34 = 0;
    do {
      local_34 = local_34 + 1;
      fprintf(_File,"%d\n",local_34);
      local_24._0_4_ = piVar4[1];
      if (param_1[2] == 0) {
        local_24 = (ulonglong)((uint)local_24 * 100);
        local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 / _DAT_02183c0c);
      }
      local_24 = (ulonglong)(uint)local_24;
      local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 - _DAT_02183c08 * 100.0);
      uVar2 = ((uint)local_24 % 360000) % 6000;
      fprintf(_File,"%02d:%02d:%02d,%03d --> ",(uint)local_24 / 360000,
              ((uint)local_24 % 360000) / 6000,uVar2 / 100,(uVar2 % 100) * 10);
      local_24._0_4_ = piVar4[2];
      if (param_1[2] == 0) {
        local_24 = (ulonglong)((uint)local_24 * 100);
        local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 / _DAT_02183c0c);
      }
      local_24 = (ulonglong)(uint)local_24;
      local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 - _DAT_02183c08 * 100.0);
      uVar2 = ((uint)local_24 % 360000) % 6000;
      iVar1 = (uVar2 % 100) * 10;
      uVar2 = uVar2 / 100;
      uVar3 = ((uint)local_24 % 360000) / 6000;
      fprintf(_File,"%02d:%02d:%02d,%03d\n",(uint)local_24 / 360000,uVar3,uVar2,iVar1);
      if (0 < *piVar4) {
        iVar5 = 0;
        do {
          fprintf(_File,"%s\n",piVar4[iVar5 + 3],uVar3,uVar2,iVar1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *piVar4);
      }
      fputc(10,_File);
      piVar4 = piVar4 + 0x2a;
    } while (local_34 < (int)param_1[3]);
  }
  fclose(_File);
  FUN_0053cca8(0x24,4,"SUB: Subtitles dumped in \'dumpsub.srt\'.\n");
  return;
}


