/* FUN_00561da8 @ 00561da8  depth=2 */

void FUN_00561da8(int *param_1,int param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  FILE *_File;
  FILE *_File_00;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_34;
  undefined4 local_28;
  int *local_24;
  int local_20;
  
  _File = (FILE *)(_iob_exref + 0x40);
  fwrite("INFO: dvdauthor creating VTS\n",1,0x1d,_File);
  if (param_3 != (char *)0x0) {
    _mkdir(param_3);
    sprintf(&DAT_02184860,"%s/VIDEO_TS",param_3);
    _mkdir(&DAT_02184860);
    sprintf(&DAT_02184860,"%s/AUDIO_TS",param_3);
    _mkdir(&DAT_02184860);
  }
  local_28 = 0;
  local_24 = param_1;
  local_20 = param_2;
  if (DAT_02184440 != 0) {
    iVar5 = *param_1;
    if (iVar5 != 0) goto LAB_00561e67;
    fwrite("WARN: The use of jumppad requires a menu; creating a dummy ENGLISH menu\n",1,0x48,_File)
    ;
    puVar3 = malloc(0x18);
    puVar6 = puVar3;
    for (iVar5 = 0x18; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *puVar3 = 1;
    FUN_0055d2d0();
  }
  iVar5 = *param_1;
LAB_00561e67:
  if (0 < iVar5) {
    local_34 = 0;
LAB_00561e8a:
    do {
      FUN_0055cab4();
      FUN_0055d340();
      iVar5 = *(int *)(param_1[1] + 4 + local_34 * 8);
      iVar2 = *(int *)(iVar5 + 8);
      if ((iVar2 != 0) || (DAT_02184440 != 0)) {
        uVar4 = *(uint *)(iVar5 + 0xc);
        if ((uVar4 & 0x80) == 0) {
          if (iVar2 != 0) {
            puVar1 = (uint *)(**(int **)(iVar5 + 4) + 0x14);
            *puVar1 = *puVar1 | 0x80;
          }
          uVar4 = uVar4 | 0x80;
          *(uint *)(iVar5 + 0xc) = uVar4;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
        }
        if ((iVar2 != 0) && ((uVar4 & 8) == 0)) {
          puVar1 = (uint *)(**(int **)(iVar5 + 4) + 0x14);
          *puVar1 = *puVar1 | 8;
          *(uint *)(iVar5 + 0xc) = uVar4 | 8;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
          local_34 = local_34 + 1;
          if (*param_1 <= local_34) break;
          goto LAB_00561e8a;
        }
      }
      local_34 = local_34 + 1;
    } while (local_34 < *param_1);
  }
  FUN_0055cab4();
  FUN_0055d340();
  if (*(int *)(param_2 + 8) == 0) {
    fwrite("ERR:  no titles defined\n",1,0x18,_File);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (param_3 != (char *)0x0) {
    iVar5 = 1;
    do {
      sprintf(&DAT_02184c60,"%s/VIDEO_TS/VTS_%02d_0.IFO",param_3,iVar5);
      _File_00 = fopen(&DAT_02184c60,"rb");
      if (_File_00 == (FILE *)0x0) break;
      fclose(_File_00);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 100);
    fprintf(_File,"STAT: Picking VTS %02d\n",iVar5);
    sprintf(&DAT_02184460,"%s/VIDEO_TS/VTS_%02d",param_3,iVar5);
    param_3 = &DAT_02184460;
  }
  if (*(int *)(param_1[2] + 8) != 0) {
    FUN_0056d8a4(param_3,param_1[2],1);
    FUN_00571234(param_1[2]);
    FUN_0055d5a8();
  }
  FUN_0056d8a4(param_3,*(undefined4 *)(param_2 + 0x14),0);
  FUN_00571234(*(undefined4 *)(param_2 + 0x14));
  FUN_0055d5a8();
  if (*(int *)(param_1[2] + 8) == 0) {
    puVar6 = (undefined4 *)(*(int *)(param_2 + 0x14) + 0x18);
    puVar3 = (undefined4 *)(param_1[2] + 0x18);
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  fputc(10,_File);
  FUN_00567420(param_3,&local_28);
  if (*(int *)(param_1[2] + 8) != 0) {
    FUN_005719c4(param_3,param_1[2],&local_28,1);
  }
  FUN_005719c4(param_3,*(undefined4 *)(param_2 + 0x14),&local_28,0);
  return;
}


