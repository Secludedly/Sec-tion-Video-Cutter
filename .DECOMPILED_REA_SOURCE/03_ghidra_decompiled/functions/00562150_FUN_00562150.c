/* FUN_00562150 @ 00562150  depth=2 */

void FUN_00562150(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 local_40;
  double local_3c;
  double local_34;
  char *local_24;
  undefined4 local_20 [4];
  
  uVar2 = DAT_021a729c;
  uVar1 = DAT_021a7298;
  if (DAT_021a72a0 != 2) {
    if (DAT_021a7294 == 2) {
      local_20[0] = DAT_021a72a4;
      local_40 = 0;
      local_3c = 0.0;
      while (pcVar3 = (char *)FUN_0055c90c(local_20,&DAT_01c9584b), pcVar3 != (char *)0x0) {
        cVar5 = *pcVar3;
        if (cVar5 == '\0') {
          fVar8 = (float10)0;
        }
        else {
          iVar6 = 0;
          fVar8 = (float10)0;
          local_34 = (double)fVar8;
          pcVar4 = pcVar3;
LAB_0056225c:
          do {
            pcVar4 = strchr(pcVar4,0x3a);
            if (pcVar4 == (char *)0x0) {
              fVar8 = (float10)FUN_0198b130(pcVar3 + iVar6,&local_24);
              if (*local_24 != '\0') {
LAB_00562306:
                fprintf((FILE *)(_iob_exref + 0x40),"ERR:  Cannot parse chapter timestamp \'%s\'\n")
                ;
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              break;
            }
            if ((int)cVar5 - 0x30U < 10) {
              fVar8 = ((float10)(double)fVar8 * (float10)10.0 + (float10)(short)cVar5) -
                      (float10)48.0;
              iVar6 = iVar6 + 1;
              pcVar4 = pcVar3 + iVar6;
              cVar5 = pcVar3[iVar6];
              if (cVar5 == '\0') break;
              goto LAB_0056225c;
            }
            if (cVar5 != ':') goto LAB_00562306;
            local_34 = (double)((float10)local_34 * (float10)60.0 + (float10)(double)fVar8);
            fVar8 = (float10)0;
            iVar6 = iVar6 + 1;
            pcVar4 = pcVar3 + iVar6;
            cVar5 = pcVar3[iVar6];
          } while (cVar5 != '\0');
          fVar8 = (float10)local_34 * (float10)60.0 + fVar8;
        }
        if ((float10)local_3c < fVar8) {
          FUN_005604f4(uVar1,local_3c,(double)fVar8,local_40,0,0);
          local_40 = 1;
          local_3c = (double)fVar8;
        }
        else {
          fVar7 = (float10)local_3c;
          if ((byte)(fVar7 < fVar8 | (byte)((ushort)((ushort)(NAN(fVar7) || NAN(fVar8)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar7 == fVar8) << 0xe) >> 8)) == 0x40) {
            local_40 = 1;
          }
        }
      }
      FUN_005604f4(uVar1,local_3c,0,0xbff00000,local_40,uVar2,0);
      DAT_021a7294 = 1;
    }
    else {
      FUN_005604f4(DAT_021a7298,0,0,0,0xbff00000,DAT_021a7294 == 0,DAT_021a729c,0);
    }
  }
  FUN_00560ba4(DAT_021a7290,DAT_021a7298);
  DAT_021a7298 = 0;
  return;
}


