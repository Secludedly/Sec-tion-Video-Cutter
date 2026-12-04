/* FUN_004f49bc @ 004f49bc  depth=2 */

float10 FUN_004f49bc(int param_1,byte *param_2,size_t param_3)

{
  byte *_Memory;
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  byte *pbVar11;
  
  _Memory = malloc(param_3);
  pbVar11 = _Memory;
  for (sVar6 = param_3; sVar6 != 0; sVar6 = sVar6 - 1) {
    *pbVar11 = *param_2;
    param_2 = param_2 + 1;
    pbVar11 = pbVar11 + 1;
  }
  if ((int)param_3 < 0) {
    iVar8 = param_3 << 3;
    bVar9 = _Memory[param_3 - 1];
    if ((bVar9 & 1) == 0) goto LAB_004f4a3e;
LAB_004f4c6d:
    uVar2 = 1;
LAB_004f4a76:
    uVar2 = iVar8 - uVar2;
    if (uVar2 < 0x7ffffdff) goto LAB_004f4ba0;
  }
  else {
    if (param_3 != 0) {
      iVar1 = 0;
      iVar10 = 0;
      iVar8 = 0;
LAB_004f4a08:
      do {
        iVar7 = iVar8;
        if (iVar10 == 2) {
          pbVar11 = _Memory + iVar1;
          bVar9 = *pbVar11;
          if (bVar9 < 3) {
LAB_004f4c3f:
            iVar7 = -1;
            goto LAB_004f4a2e;
          }
          if (bVar9 == 3) {
            if (iVar1 < (int)(param_3 - 1)) {
              if (3 < _Memory[iVar1 + 1]) goto LAB_004f4c3f;
            }
            else if (iVar1 == param_3 - 1) {
              if (iVar7 != 0) goto LAB_004f4a2e;
              goto LAB_004f4b9e;
            }
            iVar1 = iVar1 + 1;
            pbVar11 = _Memory + iVar1;
            bVar9 = *pbVar11;
            iVar10 = 0;
          }
        }
        else {
          pbVar11 = _Memory + iVar1;
          bVar9 = *pbVar11;
        }
        _Memory[iVar7] = bVar9;
        if (*pbVar11 == 0) {
          iVar10 = iVar10 + 1;
          iVar1 = iVar1 + 1;
          iVar8 = iVar7 + 1;
          if ((int)param_3 <= iVar1) break;
          goto LAB_004f4a08;
        }
        iVar10 = 0;
        iVar1 = iVar1 + 1;
        iVar8 = iVar7 + 1;
      } while (iVar1 < (int)param_3);
      iVar7 = iVar7 + 1;
LAB_004f4a2e:
      iVar8 = iVar7 << 3;
      bVar9 = _Memory[iVar7 + -1];
      if ((bVar9 & 1) != 0) goto LAB_004f4c6d;
LAB_004f4a3e:
      if ((bVar9 & 2) == 0) {
        if ((bVar9 & 4) == 0) {
          if ((bVar9 & 8) == 0) {
            if ((bVar9 & 0x10) == 0) {
              if ((bVar9 & 0x20) == 0) {
                if ((bVar9 & 0x40) == 0) {
                  uVar2 = -(uint)(bVar9 >> 7) & 8;
                }
                else {
                  uVar2 = 7;
                }
              }
              else {
                uVar2 = 6;
              }
            }
            else {
              uVar2 = 5;
            }
          }
          else {
            uVar2 = 4;
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 2;
      }
      goto LAB_004f4a76;
    }
LAB_004f4b9e:
    uVar2 = 0;
LAB_004f4ba0:
    if (_Memory != (byte *)0x0) {
      pbVar11 = _Memory + ((int)uVar2 >> 3);
      pbVar3 = _Memory;
      goto LAB_004f4a8c;
    }
  }
  pbVar11 = (byte *)0x0;
  pbVar3 = (byte *)0x0;
LAB_004f4a8c:
  while( true ) {
    FUN_012fba88(0,0x30,"Decoding SEI\n");
    iVar8 = 0;
    do {
      if (((int)pbVar11 - (int)pbVar3 < 2) || (0x7fffff00 < iVar8)) goto LAB_004f4b78;
      pbVar4 = pbVar3 + 1;
      bVar9 = *pbVar3;
      iVar8 = iVar8 + (uint)bVar9;
      pbVar3 = pbVar4;
    } while (bVar9 == 0xff);
    iVar1 = 0;
    do {
      if ((int)pbVar11 - (int)pbVar4 <= iVar1) goto LAB_004f4b78;
      pbVar5 = pbVar4 + 1;
      bVar9 = *pbVar4;
      iVar1 = iVar1 + (uint)bVar9;
      pbVar4 = pbVar5;
    } while (bVar9 == 0xff);
    if ((int)pbVar11 - (int)pbVar5 < iVar1) break;
    if (iVar1 < 0) {
      FUN_012fba88(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0",
                   "./ffmpeg/libavcodec/bytestream.h",0x8d);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((((param_1 == 0x27) && (iVar8 == 1)) && (iVar8 = FUN_004ed41c(), iVar8 < 0)) ||
       (pbVar3 = pbVar5 + iVar1, (int)pbVar11 - (int)(pbVar5 + iVar1) < 1)) break;
  }
LAB_004f4b78:
  free(_Memory);
  return (float10)DAT_01a94b64 * (float10)DAT_01a94b6c;
}


