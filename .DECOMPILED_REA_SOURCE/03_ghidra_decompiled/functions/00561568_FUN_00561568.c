/* FUN_00561568 @ 00561568  depth=2 */

void FUN_00561568(undefined4 param_1,int *param_2,char *param_3)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  code *pcVar4;
  FILE *_File;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  FILE *_File_00;
  void *pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  int local_40;
  char *local_3c;
  undefined1 *local_28;
  int *local_24;
  undefined4 local_20;
  
  pcVar4 = _iob_exref;
  if (param_3 != (char *)0x0) {
    local_28 = &DAT_02185a00;
    local_24 = param_2;
    local_20 = 0;
    if (DAT_02184440 == 0) {
      iVar17 = *param_2;
    }
    else {
      iVar17 = *param_2;
      if (iVar17 == 0) {
        fwrite("WARN: The use of jumppad requires a menu; creating a dummy ENGLISH menu\n",1,0x48,
               (FILE *)(_iob_exref + 0x40));
        puVar9 = malloc(0x18);
        puVar16 = puVar9;
        for (iVar17 = 0x18; iVar17 != 0; iVar17 = iVar17 + -1) {
          *(undefined1 *)puVar16 = 0;
          puVar16 = (undefined4 *)((int)puVar16 + 1);
        }
        *puVar9 = 2;
        FUN_0055d2d0();
        iVar17 = *param_2;
      }
    }
    if (0 < iVar17) {
      iVar17 = 0;
      do {
        FUN_0055cab4();
        FUN_0055d340();
        iVar12 = *(int *)(param_2[1] + 4 + iVar17 * 8);
        if (((*(int *)(iVar12 + 8) != 0) || (DAT_02184440 != 0)) &&
           (uVar11 = *(uint *)(iVar12 + 0xc), (uVar11 & 4) == 0)) {
          if (*(int *)(iVar12 + 8) != 0) {
            puVar1 = (uint *)(**(int **)(iVar12 + 4) + 0x14);
            *puVar1 = *puVar1 | 4;
          }
          *(uint *)(iVar12 + 0xc) = uVar11 | 4;
          *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + 1;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < *param_2);
    }
    _File = (FILE *)(pcVar4 + 0x40);
    fwrite("INFO: dvdauthor creating table of contents\n",1,0x2b,_File);
    _mkdir(param_3);
    sprintf(&DAT_02184860,"%s/VIDEO_TS",param_3);
    _mkdir(&DAT_02184860);
    sprintf(&DAT_02184860,"%s/AUDIO_TS",param_3);
    _mkdir(&DAT_02184860);
    puVar18 = &DAT_02185a00;
    for (iVar17 = 0x20b4c; iVar17 != 0; iVar17 = iVar17 + -1) {
      *puVar18 = 0;
      puVar18 = puVar18 + 1;
    }
    strcpy(&DAT_021a6560,param_3);
    uVar11 = 0xffffffff;
    pcVar5 = &DAT_021a6560;
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    pcVar5 = "/VIDEO_TS";
    pcVar14 = (char *)(~uVar11 + 0x21a655f);
    for (iVar17 = 10; iVar17 != 0; iVar17 = iVar17 + -1) {
      *pcVar14 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar14 = pcVar14 + 1;
    }
    pcVar5 = _strdup(&DAT_021a6560);
    iVar17 = 0;
    do {
      (&DAT_02185060)[iVar17] = 0;
      iVar17 = iVar17 + 0xe;
    } while (iVar17 != 0x586);
    uVar6 = FUN_0198b920(pcVar5);
    while (iVar17 = FUN_0198b750(uVar6), iVar17 != 0) {
      pcVar14 = (char *)(iVar17 + 8);
      iVar12 = -1;
      pcVar7 = pcVar14;
      do {
        if (iVar12 == 0) break;
        iVar12 = iVar12 + -1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      if (((iVar12 == -0xe) && (iVar12 = _stricmp((char *)(iVar17 + 0xe),"_0.IFO"), iVar12 == 0)) &&
         (iVar12 = _strnicmp(pcVar14,"VTS_",4), iVar12 == 0)) {
        iVar17 = *(char *)(iVar17 + 0xd) + -0x210 + *(char *)(iVar17 + 0xc) * 10;
        iVar12 = iVar17 * 0xe;
        pcVar7 = &DAT_02185060 + iVar12;
        if ((&DAT_02185060)[iVar12] != '\0') {
          pcVar5 = "ERR:  Two different names for the same titleset: %s and %s\n";
          goto LAB_00561cb5;
        }
        if (iVar17 == 0) {
          fprintf(_File,"ERR:  Cannot have titleset #0 (%s)\n",pcVar14);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        strcpy(pcVar7,pcVar14);
      }
    }
    FUN_0198b6f0(uVar6);
    local_3c = &DAT_0218506e;
    local_40 = 1;
    do {
      if (*local_3c == '\0') {
        if (local_40 < 100) {
          pcVar7 = (char *)(local_40 + 1);
          pcVar14 = &DAT_02185060 + (int)pcVar7 * 0xe;
          for (; (int)pcVar7 < 100; pcVar7 = pcVar7 + 1) {
            cVar2 = *pcVar14;
            pcVar14 = pcVar14 + 0xe;
            if (cVar2 != '\0') {
              pcVar14 = &DAT_02185060 + (int)pcVar7 * 0xe;
              pcVar5 = "ERR:  Titleset #%d (%s) does not immediately follow the last titleset\n";
LAB_00561cb5:
              fprintf(_File,pcVar5,pcVar7,pcVar14);
                    /* WARNING: Subroutine does not return */
              exit(1);
            }
          }
        }
        break;
      }
      sprintf(&DAT_02185600,"%s/%s",pcVar5,local_3c);
      fprintf(_File,"INFO: Scanning %s\n",&DAT_02185600);
      _File_00 = fopen(&DAT_02185600,"rb");
      if (_File_00 == (FILE *)0x0) {
        piVar10 = _errno();
        pcVar5 = strerror(*piVar10);
        fprintf(_File,"ERR:  cannot open %s: %s\n",&DAT_02185600,pcVar5);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if (0xa8 < DAT_021a6548) {
        fwrite("ERR:  Too many VTSs\n",1,0x14,_File);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      fread(&DAT_021a6960,1,0x800,_File_00);
      iVar17 = DAT_021a6548;
      if (((DAT_021a6a20 == '\0' && DAT_021a6a21 == '\0') && DAT_021a6a23 == '\0') &&
          DAT_021a6a22 == '\0') {
        *(undefined4 *)(&DAT_02185a00 + DAT_021a6548 * 0x314) = 0;
      }
      else {
        *(undefined4 *)(&DAT_02185a00 + DAT_021a6548 * 0x314) = 1;
      }
      iVar12 = iVar17 * 0x314;
      *(uint *)(&DAT_02185a0c + iVar12) =
           ((uint)DAT_021a696c << 0x18 | (uint)DAT_021a696d << 0x10 | (uint)DAT_021a696f |
           (uint)DAT_021a696e << 8) + 1;
      *(undefined4 *)(&DAT_02185d10 + iVar12) = DAT_021a6982;
      puVar16 = &DAT_021a6a60;
      puVar9 = (undefined4 *)(&DAT_02185a10 + iVar12);
      for (iVar13 = 0xc0; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar9 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar9 = puVar9 + 1;
      }
      fread(&DAT_021a6960,1,0x800,_File_00);
      uVar3 = CONCAT11(DAT_021a6960,DAT_021a6961);
      *(uint *)(&DAT_02185a04 + iVar12) = (uint)uVar3;
      pvVar8 = malloc((uint)uVar3 << 2);
      (&DAT_02185a08)[iVar17 * 0xc5] = pvVar8;
      iVar17 = *(int *)(&DAT_02185a04 + iVar12);
      uVar11 = iVar17 * 4 + 8;
      if (iVar17 < 2) {
        iVar17 = 0;
      }
      else {
        iVar12 = 0xc;
        uVar19 = uVar11;
        while( true ) {
          uVar15 = (uint)*(byte *)(iVar12 + 0x21a6963) | (uint)(byte)(&DAT_021a6960)[iVar12] << 0x18
                   | (uint)(byte)(&DAT_021a6961)[iVar12] << 0x10 |
                   (uint)*(byte *)(iVar12 + 0x21a6962) << 8;
          iVar13 = uVar15 - uVar19;
          if (iVar13 < 0) {
            *(int *)((int)pvVar8 + iVar12 + -0xc) = iVar13 + 3 >> 2;
          }
          else {
            *(int *)((int)pvVar8 + iVar12 + -0xc) = iVar13 >> 2;
          }
          if (iVar12 + 4U == uVar11) break;
          iVar12 = iVar12 + 4;
          uVar19 = uVar15;
        }
        iVar17 = (iVar17 + -1) * 4;
        uVar11 = uVar15;
      }
      *(uint *)((int)pvVar8 + iVar17) =
           (((uint)DAT_021a6964 << 0x18 | (uint)DAT_021a6965 << 0x10 | (uint)DAT_021a6967 |
            (uint)DAT_021a6966 << 8) + 1) - uVar11 >> 2;
      fclose(_File_00);
      DAT_021a6548 = DAT_021a6548 + 1;
      local_40 = local_40 + 1;
      local_3c = local_3c + 0xe;
    } while (local_40 != 100);
    if (DAT_021a6548 == 0) {
      fwrite("ERR:  No .IFO files to process\n",1,0x1f,_File);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (*(int *)(param_2[2] + 8) != 0) {
      fwrite("INFO: Creating menu for TOC\n",1,0x1c,_File);
      sprintf(&DAT_02185600,"%s/VIDEO_TS.VOB",pcVar5);
      FUN_0056d8a4(&DAT_02185600,param_2[2],2);
      FUN_00571234(param_2[2]);
      FUN_0055d5a8();
      fputc(10,_File);
      FUN_005719c4(&DAT_02185600,param_2[2],&local_28,2);
    }
    sprintf(&DAT_02185600,"%s/VIDEO_TS.IFO",pcVar5);
    FUN_005674c8(&local_28,param_1,&DAT_02185600);
    sprintf(&DAT_02185600,"%s/VIDEO_TS.BUP",pcVar5);
    FUN_005674c8(&local_28,param_1,&DAT_02185600);
    if (0 < DAT_021a6548) {
      iVar12 = 0;
      puVar16 = &DAT_02185a08;
      iVar17 = DAT_021a6548;
      do {
        if ((void *)*puVar16 != (void *)0x0) {
          free((void *)*puVar16);
          iVar17 = DAT_021a6548;
        }
        iVar12 = iVar12 + 1;
        puVar16 = puVar16 + 0xc5;
      } while (iVar12 < iVar17);
    }
    free(pcVar5);
  }
  return;
}


