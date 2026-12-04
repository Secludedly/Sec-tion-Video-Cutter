/* FUN_0052db18 @ 0052db18  depth=1 */

float * FUN_0052db18(void)

{
  float fVar1;
  float fVar2;
  FILE *_File;
  char *pcVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int local_98;
  float *local_94;
  char local_8c [100];
  int local_28;
  float local_24;
  float local_20 [4];
  
  if (DAT_02807000 != (char *)0x0) {
    _File = fopen(DAT_02807000,"r");
    if (_File == (FILE *)0x0) {
      return (float *)0x0;
    }
    pfVar6 = (float *)0x0;
    local_94 = (float *)0x0;
    local_98 = 0;
    while (pcVar3 = fgets(local_8c,99,_File), pcVar3 != (char *)0x0) {
      iVar4 = sscanf(local_8c,"%f %f %d",local_20,&local_24,&local_28);
      fVar2 = local_20[0];
      fVar1 = local_24;
      if (iVar4 == 3) {
        if ((pfVar6 == (float *)0x0) || (pfVar6[1] < local_20[0])) {
          if (local_20[0] < local_24) {
            pfVar5 = calloc(1,0x18);
            if (pfVar5 == (float *)0x0) {
LAB_0052de2d:
              FUN_0053cca8(1,0,"Can\'t allocate enough memory to hold EDL data.\n");
                    /* WARNING: Subroutine does not return */
              exit(1);
            }
            if (pfVar6 != (float *)0x0) {
              pfVar6[4] = (float)pfVar5;
            }
            pfVar5[5] = (float)pfVar6;
            pfVar5[4] = 0.0;
            if (local_94 == (float *)0x0) {
              local_94 = pfVar5;
            }
            *(short *)(pfVar5 + 3) = (short)local_28;
            if (local_28 == 1) {
              pfVar5[2] = 0.0;
              *pfVar5 = fVar2;
              pfVar5[1] = fVar2;
              pfVar6 = calloc(1,0x18);
              if (pfVar6 == (float *)0x0) goto LAB_0052de2d;
              pfVar5[4] = (float)pfVar6;
              pfVar6[5] = (float)pfVar5;
              pfVar6[4] = 0.0;
              *(short *)(pfVar6 + 3) = (short)local_28;
              pfVar6[2] = 0.0;
              *pfVar6 = fVar1;
              pfVar6[1] = fVar1;
            }
            else {
              pfVar5[2] = fVar1 - fVar2;
              *pfVar5 = fVar2;
              pfVar5[1] = fVar1;
              pfVar6 = pfVar5;
            }
            local_98 = local_98 + 1;
          }
          else {
            FUN_0053cca8(1,2,"Invalid EDL line: %s\n");
            FUN_0053cca8(1,2,"Stop time has to be after start time.\n");
          }
        }
        else {
          FUN_0053cca8(1,2,"Invalid EDL line: %s\n",local_8c);
          FUN_0053cca8(1,2,
                       "Last stop position was [%f]; next start is [%f].\nEntries must be in chronological order, cannot overlap. Discarding.\n"
                       ,(double)pfVar6[1],(double)local_20[0]);
        }
      }
      else {
        FUN_0053cca8(1,2,"Badly formatted EDL line [%d], discarding.\n");
      }
    }
    fclose(_File);
    if (local_94 != (float *)0x0) {
      FUN_0053cca8(1,4,"Read %d EDL actions.\n",local_98);
      return local_94;
    }
  }
  FUN_0053cca8(1,4,"There are no EDL actions to take care of.\n");
  return (float *)0x0;
}


