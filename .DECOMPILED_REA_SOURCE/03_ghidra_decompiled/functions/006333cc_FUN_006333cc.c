/* FUN_006333cc @ 006333cc  depth=1 */

int FUN_006333cc(int param_1,int param_2,int param_3,byte param_4,ushort param_5,undefined1 param_6)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  float *pfVar8;
  uint uVar9;
  undefined2 *puVar10;
  int *piVar11;
  int local_2c;
  
  switch(param_6) {
  case 1:
    uVar3 = (uint)param_4 * 2 | *(byte *)(param_1 + 0x14) & 1;
    if (1 < uVar3) {
      if (uVar3 < 4) {
        if (param_5 == 0) {
          return param_3;
        }
        iVar5 = 0;
        do {
          fVar2 = *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5 * 4);
          if (0.0 <= fVar2) {
            if (32767.0 <= fVar2) {
              fVar2 = 32767.0;
            }
          }
          else if (fVar2 <= -32768.0) {
            fVar2 = -32768.0;
          }
          *(short *)(param_3 + iVar5 * 2) = (short)(int)ROUND(fVar2);
          iVar5 = iVar5 + 1;
        } while ((ushort)iVar5 < param_5);
        return param_3;
      }
      if (uVar3 == 4) {
        if (*(char *)(param_1 + 0x15) == '\0') {
          if (param_5 == 0) {
            return param_3;
          }
          iVar6 = 0;
          iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
          iVar4 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4);
          do {
            fVar2 = *(float *)(iVar5 + iVar6);
            fVar1 = *(float *)(iVar4 + iVar6);
            if (fVar2 < 0.0) {
              if (fVar2 <= -32768.0) {
                fVar2 = -32768.0;
              }
            }
            else if (fVar2 < 32767.0) {
            }
            else {
              fVar2 = 32767.0;
            }
            if (fVar1 < 0.0) {
              if (fVar1 <= -32768.0) {
                fVar1 = -32768.0;
              }
            }
            else if (32767.0 <= fVar1) {
              fVar1 = 32767.0;
            }
            *(short *)(param_3 + iVar6) = (short)(int)ROUND(fVar2);
            *(short *)(param_3 + 2 + iVar6) = (short)(int)ROUND(fVar1);
            iVar6 = iVar6 + 4;
          } while (iVar6 != (uint)(ushort)(param_5 - 1) * 4 + 4);
          return param_3;
        }
        if (param_5 == 0) {
          return param_3;
        }
        iVar4 = 0;
        iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
        do {
          fVar2 = *(float *)(iVar5 + iVar4);
          if (0.0 <= fVar2) {
            if (32767.0 <= fVar2) {
              fVar2 = 32767.0;
            }
          }
          else if (fVar2 <= -32768.0) {
            fVar2 = -32768.0;
          }
          *(short *)(param_3 + iVar4) = (short)(int)ROUND(fVar2);
          *(short *)(param_3 + 2 + iVar4) = (short)(int)ROUND(fVar2);
          iVar4 = iVar4 + 4;
        } while (iVar4 != (uint)(ushort)(param_5 - 1) * 4 + 4);
        return param_3;
      }
    }
    if (param_4 != 0) {
      local_2c = 0;
      do {
        if (param_5 != 0) {
          puVar10 = (undefined2 *)(param_3 + local_2c * 2);
          iVar5 = 0;
          do {
            if (*(char *)(param_1 + 0x14) == '\0') {
              fVar2 = *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888 + local_2c) * 4)
                                + iVar5);
            }
            else if ((byte)local_2c == '\0') {
              fVar2 = (*(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88b) * 4) + iVar5)
                       * 0.70710677 +
                      *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                      0.70710677 +
                      *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4) + iVar5))
                      * 0.32037723;
            }
            else {
              fVar2 = (*(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88c) * 4) + iVar5)
                       * 0.70710677 +
                      *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                      0.70710677 +
                      *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88a) * 4) + iVar5))
                      * 0.32037723;
            }
            if (0.0 <= fVar2) {
              if (32767.0 <= fVar2) {
                fVar2 = 32767.0;
              }
            }
            else if (fVar2 <= -32768.0) {
              fVar2 = -32768.0;
            }
            *puVar10 = (short)(int)ROUND(fVar2);
            puVar10 = puVar10 + param_4;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (uint)(ushort)(param_5 - 1) * 4 + 4);
        }
        local_2c = local_2c + 1;
      } while ((byte)local_2c < param_4);
    }
    break;
  case 2:
    uVar3 = (uint)param_4 * 2 | *(byte *)(param_1 + 0x14) & 1;
    if (1 < uVar3) {
      if (uVar3 < 4) {
        if (param_5 == 0) {
          return param_3;
        }
        iVar5 = 0;
        do {
          fVar2 = *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                  256.0;
          if (0.0 <= fVar2) {
            if (8388607.0 <= fVar2) {
              fVar2 = 8388607.0;
            }
          }
          else if (fVar2 <= -8388608.0) {
            fVar2 = -8388608.0;
          }
          *(int *)(param_3 + iVar5) = (int)ROUND(fVar2);
          iVar5 = iVar5 + 4;
        } while (iVar5 != (uint)(ushort)(param_5 - 1) * 4 + 4);
        return param_3;
      }
      if (uVar3 == 4) {
        if (*(char *)(param_1 + 0x15) == '\0') {
          if (param_5 == 0) {
            return param_3;
          }
          iVar6 = 0;
          iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
          iVar4 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4);
          do {
            fVar2 = *(float *)(iVar5 + iVar6) * 256.0;
            fVar1 = *(float *)(iVar4 + iVar6) * 256.0;
            if (fVar2 < 0.0) {
              if (fVar2 <= -8388608.0) {
                fVar2 = -8388608.0;
              }
            }
            else if (fVar2 < 8388607.0) {
            }
            else {
              fVar2 = 8388607.0;
            }
            if (fVar1 < 0.0) {
              if (fVar1 <= -8388608.0) {
                fVar1 = -8388608.0;
              }
            }
            else if (8388607.0 <= fVar1) {
              fVar1 = 8388607.0;
            }
            *(int *)(param_3 + iVar6 * 2) = (int)ROUND(fVar2);
            *(int *)(param_3 + 4 + iVar6 * 2) = (int)ROUND(fVar1);
            iVar6 = iVar6 + 4;
          } while (iVar6 != (uint)(ushort)(param_5 - 1) * 4 + 4);
          return param_3;
        }
        if (param_5 == 0) {
          return param_3;
        }
        iVar4 = 0;
        iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
        do {
          fVar2 = *(float *)(iVar5 + iVar4) * 256.0;
          if (0.0 <= fVar2) {
            if (8388607.0 <= fVar2) {
              fVar2 = 8388607.0;
            }
          }
          else if (fVar2 <= -8388608.0) {
            fVar2 = -8388608.0;
          }
          *(int *)(param_3 + iVar4 * 2) = (int)ROUND(fVar2);
          *(int *)(param_3 + 4 + iVar4 * 2) = (int)ROUND(fVar2);
          iVar4 = iVar4 + 4;
        } while (iVar4 != (uint)(ushort)(param_5 - 1) * 4 + 4);
        return param_3;
      }
    }
    if (param_4 == 0) {
      return param_3;
    }
    local_2c = 0;
    do {
      if (param_5 != 0) {
        piVar11 = (int *)(param_3 + local_2c * 4);
        iVar5 = 0;
        do {
          if (*(char *)(param_1 + 0x14) == '\0') {
            fVar2 = *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888 + local_2c) * 4) +
                              iVar5);
          }
          else if ((byte)local_2c == '\0') {
            fVar2 = (*(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88b) * 4) + iVar5) *
                     0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                    0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4) + iVar5)) *
                    0.32037723;
          }
          else {
            fVar2 = (*(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88c) * 4) + iVar5) *
                     0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                    0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88a) * 4) + iVar5)) *
                    0.32037723;
          }
          fVar2 = fVar2 * 256.0;
          if (0.0 <= fVar2) {
            if (8388607.0 <= fVar2) {
              fVar2 = 8388607.0;
            }
          }
          else if (fVar2 <= -8388608.0) {
            fVar2 = -8388608.0;
          }
          *piVar11 = (int)ROUND(fVar2);
          piVar11 = piVar11 + param_4;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (uint)(ushort)(param_5 - 1) * 4 + 4);
      }
      local_2c = local_2c + 1;
    } while ((byte)local_2c < param_4);
    return param_3;
  case 3:
    uVar3 = (uint)param_4 * 2 | *(byte *)(param_1 + 0x14) & 1;
    if (1 < uVar3) {
      if (uVar3 < 4) {
        if (param_5 == 0) {
          return param_3;
        }
        iVar5 = 0;
        do {
          fVar2 = *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                  65536.0;
          if (0.0 <= fVar2) {
            if (2.1474836e+09 <= fVar2) {
              fVar2 = 2.1474836e+09;
            }
          }
          else if (fVar2 <= -2.1474836e+09) {
            fVar2 = -2.1474836e+09;
          }
          *(int *)(param_3 + iVar5) = (int)ROUND(fVar2);
          iVar5 = iVar5 + 4;
        } while (iVar5 != (uint)(ushort)(param_5 - 1) * 4 + 4);
        return param_3;
      }
      if (uVar3 == 4) {
        if (*(char *)(param_1 + 0x15) == '\0') {
          if (param_5 == 0) {
            return param_3;
          }
          iVar6 = 0;
          iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
          iVar4 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4);
          do {
            fVar2 = *(float *)(iVar5 + iVar6) * 65536.0;
            fVar1 = *(float *)(iVar4 + iVar6) * 65536.0;
            if (fVar2 < 0.0) {
              if (fVar2 <= -2.1474836e+09) {
                fVar2 = -2.1474836e+09;
              }
            }
            else if (fVar2 < 2.1474836e+09) {
            }
            else {
              fVar2 = 2.1474836e+09;
            }
            if (fVar1 < 0.0) {
              if (fVar1 <= -2.1474836e+09) {
                fVar1 = -2.1474836e+09;
              }
            }
            else if (2.1474836e+09 <= fVar1) {
              fVar1 = 2.1474836e+09;
            }
            *(int *)(param_3 + iVar6 * 2) = (int)ROUND(fVar2);
            *(int *)(param_3 + 4 + iVar6 * 2) = (int)ROUND(fVar1);
            iVar6 = iVar6 + 4;
          } while (iVar6 != (uint)(ushort)(param_5 - 1) * 4 + 4);
          return param_3;
        }
        if (param_5 == 0) {
          return param_3;
        }
        iVar4 = 0;
        iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
        do {
          fVar2 = *(float *)(iVar5 + iVar4) * 65536.0;
          if (0.0 <= fVar2) {
            if (2.1474836e+09 <= fVar2) {
              fVar2 = 2.1474836e+09;
            }
          }
          else if (fVar2 <= -2.1474836e+09) {
            fVar2 = -2.1474836e+09;
          }
          *(int *)(param_3 + iVar4 * 2) = (int)ROUND(fVar2);
          *(int *)(param_3 + 4 + iVar4 * 2) = (int)ROUND(fVar2);
          iVar4 = iVar4 + 4;
        } while (iVar4 != (uint)(ushort)(param_5 - 1) * 4 + 4);
        return param_3;
      }
    }
    if (param_4 == 0) {
      return param_3;
    }
    local_2c = 0;
    do {
      if (param_5 != 0) {
        piVar11 = (int *)(param_3 + local_2c * 4);
        iVar5 = 0;
        do {
          if (*(char *)(param_1 + 0x14) == '\0') {
            fVar2 = *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888 + local_2c) * 4) +
                              iVar5);
          }
          else if ((byte)local_2c == '\0') {
            fVar2 = (*(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88b) * 4) + iVar5) *
                     0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                    0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4) + iVar5)) *
                    0.32037723;
          }
          else {
            fVar2 = (*(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88c) * 4) + iVar5) *
                     0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                    0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88a) * 4) + iVar5)) *
                    0.32037723;
          }
          fVar2 = fVar2 * 65536.0;
          if (0.0 <= fVar2) {
            if (2.1474836e+09 <= fVar2) {
              fVar2 = 2.1474836e+09;
            }
          }
          else if (fVar2 <= -2.1474836e+09) {
            fVar2 = -2.1474836e+09;
          }
          *piVar11 = (int)ROUND(fVar2);
          piVar11 = piVar11 + param_4;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (uint)(ushort)(param_5 - 1) * 4 + 4);
      }
      local_2c = local_2c + 1;
    } while ((byte)local_2c < param_4);
    return param_3;
  case 4:
    uVar3 = (uint)param_4 * 2 | *(byte *)(param_1 + 0x14) & 1;
    if (1 < uVar3) {
      if (uVar3 < 4) {
        if (param_5 == 0) {
          return param_3;
        }
        iVar5 = 0;
        do {
          *(float *)(param_3 + iVar5) =
               *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
               3.0517578e-05;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (uint)(ushort)(param_5 - 1) * 4 + 4);
        return param_3;
      }
      if (uVar3 == 4) {
        if (*(char *)(param_1 + 0x15) == '\0') {
          if (param_5 == 0) {
            return param_3;
          }
          iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
          iVar4 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4);
          iVar6 = 0;
          do {
            fVar2 = *(float *)(iVar4 + iVar6 * 4);
            *(float *)(param_3 + iVar6 * 8) = *(float *)(iVar5 + iVar6 * 4) * 3.0517578e-05;
            *(float *)(param_3 + 4 + iVar6 * 8) = fVar2 * 3.0517578e-05;
            iVar6 = iVar6 + 1;
          } while ((ushort)iVar6 < param_5);
          return param_3;
        }
        if (param_5 == 0) {
          return param_3;
        }
        iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
        iVar4 = 0;
        do {
          fVar2 = *(float *)(iVar5 + iVar4 * 4) * 3.0517578e-05;
          *(float *)(param_3 + iVar4 * 8) = fVar2;
          *(float *)(param_3 + 4 + iVar4 * 8) = fVar2;
          iVar4 = iVar4 + 1;
        } while ((ushort)iVar4 < param_5);
        return param_3;
      }
    }
    if (param_4 == 0) {
      return param_3;
    }
    local_2c = 0;
    do {
      if (param_5 != 0) {
        pfVar8 = (float *)(param_3 + local_2c * 4);
        iVar5 = 0;
        do {
          if (*(char *)(param_1 + 0x14) == '\0') {
            fVar2 = *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888 + local_2c) * 4) +
                              iVar5);
          }
          else if ((char)local_2c == '\0') {
            fVar2 = (*(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88b) * 4) + iVar5) *
                     0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                    0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4) + iVar5)) *
                    0.32037723;
          }
          else {
            fVar2 = (*(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88c) * 4) + iVar5) *
                     0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5) *
                    0.70710677 +
                    *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88a) * 4) + iVar5)) *
                    0.32037723;
          }
          *pfVar8 = fVar2 * 3.0517578e-05;
          pfVar8 = pfVar8 + param_4;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (uint)(ushort)(param_5 - 1) * 4 + 4);
      }
      local_2c = local_2c + 1;
    } while ((byte)local_2c < param_4);
    return param_3;
  case 5:
    uVar9 = (uint)param_4;
    uVar3 = uVar9 * 2 | *(byte *)(param_1 + 0x14) & 1;
    if (1 < uVar3) {
      if (uVar3 < 4) {
        if (param_5 == 0) {
          return param_3;
        }
        iVar5 = 0;
        do {
          *(double *)(param_3 + iVar5 * 2) =
               (double)(*(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar5)
                       * 3.0517578e-05);
          iVar5 = iVar5 + 4;
        } while (iVar5 != (uint)(ushort)(param_5 - 1) * 4 + 4);
        return param_3;
      }
      if (uVar3 == 4) {
        if (*(char *)(param_1 + 0x15) == '\0') {
          if (param_5 == 0) {
            return param_3;
          }
          iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
          iVar4 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4);
          iVar6 = 0;
          do {
            fVar2 = *(float *)(iVar4 + iVar6);
            *(double *)(param_3 + iVar6 * 4) = (double)(*(float *)(iVar5 + iVar6) * 3.0517578e-05);
            *(double *)(param_3 + 8 + iVar6 * 4) = (double)(fVar2 * 3.0517578e-05);
            iVar6 = iVar6 + 4;
          } while (iVar6 != (uint)(ushort)(param_5 - 1) * 4 + 4);
          return param_3;
        }
        if (param_5 == 0) {
          return param_3;
        }
        iVar5 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4);
        iVar4 = 0;
        do {
          fVar2 = *(float *)(iVar5 + iVar4) * 3.0517578e-05;
          *(double *)(param_3 + iVar4 * 4) = (double)fVar2;
          *(double *)(param_3 + 8 + iVar4 * 4) = (double)fVar2;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (uint)(ushort)(param_5 - 1) * 4 + 4);
        return param_3;
      }
    }
    if (param_4 != 0) {
      local_2c = 0;
      iVar5 = (uint)(ushort)(param_5 - 1) * 4 + 4;
      do {
        if (param_5 != 0) {
          pdVar7 = (double *)(param_3 + local_2c * 8);
          iVar4 = 0;
          do {
            while (*(char *)(param_1 + 0x14) == '\0') {
              *pdVar7 = (double)(*(float *)(*(int *)(param_2 +
                                                    (uint)*(byte *)(param_1 + 0x888 + local_2c) * 4)
                                           + iVar4) * 3.0517578e-05);
              pdVar7 = pdVar7 + uVar9;
              iVar4 = iVar4 + 4;
              if (iVar4 == iVar5) goto LAB_00633556;
            }
            if ((char)local_2c == '\0') {
              fVar2 = *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88b) * 4) + iVar4) *
                      0.70710677 +
                      *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar4) *
                      0.70710677 +
                      *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x889) * 4) + iVar4);
            }
            else {
              fVar2 = *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88c) * 4) + iVar4) *
                      0.70710677 +
                      *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x888) * 4) + iVar4) *
                      0.70710677 +
                      *(float *)(*(int *)(param_2 + (uint)*(byte *)(param_1 + 0x88a) * 4) + iVar4);
            }
            *pdVar7 = (double)(fVar2 * 0.32037723 * 3.0517578e-05);
            pdVar7 = pdVar7 + uVar9;
            iVar4 = iVar4 + 4;
          } while (iVar4 != iVar5);
        }
LAB_00633556:
        local_2c = local_2c + 1;
      } while ((byte)local_2c < param_4);
    }
  }
  return param_3;
}


