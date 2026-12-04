/* FUN_0064e5bc @ 0064e5bc  depth=1 */

void FUN_0064e5bc(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint local_34;
  byte local_30;
  byte local_20 [16];
  
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0x19;
  *(undefined1 *)(param_1 + 0x17) = 0;
  if (*(byte *)(param_1 + 4) < 0x11) {
    cVar4 = (char)param_3[5];
    do {
      while (cVar4 == '\0') {
LAB_0064e5f8:
        uVar8 = param_3[2];
        if (uVar8 < 3) {
          bVar2 = 3 - (char)uVar8;
          uVar7 = param_3[1] >> (0x20 - bVar2 & 0x1f) |
                  (*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *param_3) << (bVar2 & 0x1f);
        }
        else {
          uVar7 = *param_3 >> ((char)uVar8 - 3U & 0x1f) & 7;
        }
        if (*(char *)((int)param_3 + 0x15) == '\0') {
          if (uVar8 < 4) {
            FUN_006297e4(param_3,3);
          }
          else {
            param_3[2] = uVar8 - 3;
          }
        }
        if ((char)uVar7 == '\a') goto LAB_0064e8c4;
        switch(uVar7 & 0xff) {
        case 0:
          goto switchD_0064e655_caseD_0;
        case 1:
          if (*(char *)(param_1 + 0x16) == '\x19') {
            *(undefined1 *)(param_1 + 0x16) = 1;
          }
          FUN_0064e154(1);
          cVar4 = *(char *)(param_2 + 9);
          goto joined_r0x0064e894;
        case 2:
          *(undefined1 *)(param_2 + 9) = 6;
          return;
        case 3:
          *(char *)(param_1 + 0x17) = *(char *)(param_1 + 0x17) + '\x01';
          bVar2 = *(byte *)(param_1 + 0x18);
          uVar8 = (uint)bVar2;
          if (0x3f < uVar8) goto LAB_0064e8d4;
          if (0x2f < *(byte *)(param_1 + 0x19)) goto LAB_0064e826;
          *(undefined1 *)(param_1 + 0x848 + (uint)*(byte *)(param_1 + 0x19)) = 3;
          goto LAB_0064e6a5;
        case 4:
          cVar4 = (char)param_3[5];
          if (cVar4 == '\0') {
            uVar8 = param_3[2];
            if (*(char *)((int)param_3 + 0x15) != '\0') goto LAB_0064e8f8;
            if (uVar8 < 5) {
              FUN_006297e4(param_3,4);
              uVar8 = param_3[2];
              cVar4 = (char)param_3[5];
              goto LAB_0064e8f8;
            }
            uVar8 = uVar8 - 4;
LAB_0064e736:
            param_3[2] = uVar8 - 1;
            local_30 = (byte)(*param_3 >> ((byte)(uVar8 - 1) & 0x1f)) & 1;
LAB_0064e744:
            if (cVar4 == '\0') {
LAB_0064e74c:
              uVar8 = param_3[2];
              if (uVar8 < 8) goto LAB_0064e758;
              uVar5 = (ushort)(*param_3 >> ((char)uVar8 - 8U & 0x1f)) & 0xff;
              goto LAB_0064e77f;
            }
LAB_0064e938:
            uVar5 = 0;
          }
          else {
            uVar8 = param_3[2];
LAB_0064e8f8:
            if (uVar8 != 0) goto LAB_0064e736;
            if (cVar4 != '\0') {
              local_30 = 0;
              goto LAB_0064e744;
            }
            local_30 = (byte)(param_3[1] >> 0x18);
            if (*(char *)((int)param_3 + 0x15) == '\0') {
              FUN_006297e4(param_3,1);
              local_30 = local_30 >> 7;
              if ((char)param_3[5] != '\0') goto LAB_0064e938;
              goto LAB_0064e74c;
            }
            local_30 = local_30 >> 7;
            uVar8 = 0;
LAB_0064e758:
            bVar2 = 8 - (char)uVar8;
            uVar5 = (ushort)(param_3[1] >> (0x20 - bVar2 & 0x1f)) |
                    (ushort)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *param_3) << (bVar2 & 0x1f));
LAB_0064e77f:
            if (*(char *)((int)param_3 + 0x15) == '\0') {
              if (uVar8 < 9) {
                FUN_006297e4(param_3,8);
              }
              else {
                param_3[2] = uVar8 - 8;
              }
            }
            if ((uVar5 == 0xff) && ((char)param_3[5] == '\0')) {
              uVar8 = param_3[2];
              if (uVar8 < 8) {
                bVar2 = 8 - (char)uVar8;
                uVar5 = (ushort)(param_3[1] >> (0x20 - bVar2 & 0x1f)) |
                        (ushort)((*(uint *)(&DAT_01cceb00 + uVar8 * 4) & *param_3) << (bVar2 & 0x1f)
                                );
              }
              else {
                uVar5 = (ushort)(*param_3 >> ((char)uVar8 - 8U & 0x1f)) & 0xff;
              }
              if (*(char *)((int)param_3 + 0x15) == '\0') {
                if (uVar8 < 9) {
                  FUN_006297e4(param_3,8);
                  uVar5 = uVar5 + 0xff;
                  goto joined_r0x0064e7a3;
                }
                param_3[2] = uVar8 - 8;
              }
              uVar5 = uVar5 + 0xff;
            }
          }
joined_r0x0064e7a3:
          if (local_30 != 0) {
            FUN_00629750(param_3);
          }
          if (uVar5 == 0) goto switchD_0064e655_default;
          cVar4 = (char)param_3[5];
          uVar6 = 0;
          do {
            if ((cVar4 == '\0') && (*(char *)((int)param_3 + 0x15) == '\0')) {
              if (param_3[2] < 9) {
                FUN_006297e4(param_3,8);
                cVar4 = (char)param_3[5];
              }
              else {
                param_3[2] = param_3[2] - 8;
              }
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar5);
          break;
        case 5:
          FUN_00649898();
          if ((char)param_3[5] != '\0') goto switchD_0064e655_caseD_0;
          goto LAB_0064e5f8;
        case 6:
          cVar4 = FUN_0064a98c(0xff);
          *(char *)(param_2 + 9) = cVar4;
          if (cVar4 != '\0') {
            return;
          }
        default:
          goto switchD_0064e655_default;
        }
      }
switchD_0064e655_caseD_0:
      if (*(char *)(param_1 + 0x16) == '\x19') {
        *(undefined1 *)(param_1 + 0x16) = 0;
      }
      bVar2 = *(byte *)(param_1 + 0x18);
      uVar8 = (uint)bVar2;
      if (0x3f < uVar8) goto LAB_0064e8d4;
      if (0x2f < *(byte *)(param_1 + 0x19)) goto LAB_0064e826;
      *(undefined1 *)(param_1 + 0x848 + (uint)*(byte *)(param_1 + 0x19)) = 0;
LAB_0064e6a5:
      local_20[0] = 0;
      uVar3 = FUN_0064d960(local_20);
      *(undefined1 *)(param_2 + 9) = uVar3;
      bVar1 = *(byte *)(param_1 + 0x19);
      if (*(char *)(param_1 + 0x1a + (uint)bVar1) == '\x02') {
        *(byte *)(param_1 + 0x888 + uVar8) = bVar2;
        *(byte *)(param_1 + 0x889 + uVar8) = bVar2 + 1;
      }
      else if (*(char *)(param_1 + 0x670) == '\0') {
        *(byte *)(param_1 + 0x888 + uVar8) = bVar2;
      }
      else {
        *(byte *)(param_1 + 0x888 + (uint)*(byte *)(param_1 + 0x828 + (uint)local_20[0])) = bVar2;
      }
      *(char *)(param_1 + 0x18) =
           *(char *)(param_1 + 0x18) + *(char *)(param_1 + 0x1a + (uint)bVar1);
      *(byte *)(param_1 + 0x19) = bVar1 + 1;
      cVar4 = *(char *)(param_2 + 9);
joined_r0x0064e894:
      if (cVar4 != '\0') {
        return;
      }
switchD_0064e655_default:
      cVar4 = (char)param_3[5];
    } while( true );
  }
  switch(*(undefined1 *)(param_1 + 5)) {
  default:
    *(undefined1 *)(param_2 + 9) = 7;
    return;
  case 1:
    local_20[0] = 0;
    *(undefined1 *)(param_1 + 0x848) = 0;
    uVar3 = FUN_0064d960(local_20);
    *(undefined1 *)(param_2 + 9) = uVar3;
    bVar2 = *(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + 0x1a + (uint)bVar2) == '\x02') {
      *(undefined1 *)(param_1 + 0x888) = 0;
      *(undefined1 *)(param_1 + 0x889) = 1;
    }
    else if (*(char *)(param_1 + 0x670) == '\0') {
      *(undefined1 *)(param_1 + 0x888) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x888 + (uint)*(byte *)(param_1 + 0x828 + (uint)local_20[0])) = 0;
    }
    *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + *(char *)(param_1 + 0x1a + (uint)bVar2);
    *(byte *)(param_1 + 0x19) = bVar2 + 1;
    cVar4 = *(char *)(param_2 + 9);
    break;
  case 2:
    FUN_0064e154(1);
    cVar4 = *(char *)(param_2 + 9);
    goto joined_r0x0064ee4a;
  case 3:
    local_20[0] = 0;
    *(undefined1 *)(param_1 + 0x848) = 0;
    uVar3 = FUN_0064d960(local_20);
    *(undefined1 *)(param_2 + 9) = uVar3;
    bVar2 = *(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + 0x1a + (uint)bVar2) == '\x02') {
      *(undefined1 *)(param_1 + 0x888) = 0;
      *(undefined1 *)(param_1 + 0x889) = 1;
    }
    else if (*(char *)(param_1 + 0x670) == '\0') {
      *(undefined1 *)(param_1 + 0x888) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x888 + (uint)*(byte *)(param_1 + 0x828 + (uint)local_20[0])) = 0;
    }
    *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + *(char *)(param_1 + 0x1a + (uint)bVar2);
    *(byte *)(param_1 + 0x19) = bVar2 + 1;
    FUN_0064e154(1);
    cVar4 = *(char *)(param_2 + 9);
joined_r0x0064ee4a:
    if (cVar4 != '\0') {
      return;
    }
    goto LAB_0064e8c4;
  case 4:
    local_20[0] = 0;
    *(undefined1 *)(param_1 + 0x848) = 0;
    uVar3 = FUN_0064d960(local_20);
    *(undefined1 *)(param_2 + 9) = uVar3;
    bVar2 = *(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + 0x1a + (uint)bVar2) == '\x02') {
      *(undefined1 *)(param_1 + 0x888) = 0;
      *(undefined1 *)(param_1 + 0x889) = 1;
    }
    else if (*(char *)(param_1 + 0x670) == '\0') {
      *(undefined1 *)(param_1 + 0x888) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x888 + (uint)*(byte *)(param_1 + 0x828 + (uint)local_20[0])) = 0;
    }
    *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + *(char *)(param_1 + 0x1a + (uint)bVar2);
    *(byte *)(param_1 + 0x19) = bVar2 + 1;
    FUN_0064e154(1);
    bVar2 = *(byte *)(param_1 + 0x18);
    local_20[0] = 0;
    local_34 = (uint)bVar2;
    if (0x3f < local_34) {
      *(undefined1 *)(param_2 + 9) = 0xc;
      return;
    }
    if (0x2f < *(byte *)(param_1 + 0x19)) {
      *(undefined1 *)(param_2 + 9) = 0xd;
      return;
    }
    *(undefined1 *)(param_1 + 0x848 + (uint)*(byte *)(param_1 + 0x19)) = 0;
    uVar3 = FUN_0064d960(local_20);
    *(undefined1 *)(param_2 + 9) = uVar3;
    bVar1 = *(byte *)(param_1 + 0x19);
    uVar8 = (uint)bVar1;
    if (*(char *)(param_1 + 0x1a + uVar8) != '\x02') goto LAB_0064ec47;
    goto LAB_0064ef6b;
  case 5:
    local_20[0] = 0;
    *(undefined1 *)(param_1 + 0x848) = 0;
    uVar3 = FUN_0064d960(local_20);
    *(undefined1 *)(param_2 + 9) = uVar3;
    bVar2 = *(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + 0x1a + (uint)bVar2) == '\x02') {
      *(undefined1 *)(param_1 + 0x888) = 0;
      *(undefined1 *)(param_1 + 0x889) = 1;
    }
    else if (*(char *)(param_1 + 0x670) == '\0') {
      *(undefined1 *)(param_1 + 0x888) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x888 + (uint)*(byte *)(param_1 + 0x828 + (uint)local_20[0])) = 0;
    }
    *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + *(char *)(param_1 + 0x1a + (uint)bVar2);
    *(byte *)(param_1 + 0x19) = bVar2 + 1;
    FUN_0064e154(1);
    FUN_0064e154(1);
    cVar4 = *(char *)(param_2 + 9);
    break;
  case 6:
    local_20[0] = 0;
    *(undefined1 *)(param_1 + 0x848) = 0;
    uVar3 = FUN_0064d960(local_20);
    *(undefined1 *)(param_2 + 9) = uVar3;
    bVar2 = *(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + 0x1a + (uint)bVar2) == '\x02') {
      *(undefined1 *)(param_1 + 0x888) = 0;
      *(undefined1 *)(param_1 + 0x889) = 1;
    }
    else if (*(char *)(param_1 + 0x670) == '\0') {
      *(undefined1 *)(param_1 + 0x888) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x888 + (uint)*(byte *)(param_1 + 0x828 + (uint)local_20[0])) = 0;
    }
    *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + *(char *)(param_1 + 0x1a + (uint)bVar2);
    *(byte *)(param_1 + 0x19) = bVar2 + 1;
    goto LAB_0064ebca;
  case 7:
    local_20[0] = 0;
    *(undefined1 *)(param_1 + 0x848) = 0;
    uVar3 = FUN_0064d960(local_20);
    *(undefined1 *)(param_2 + 9) = uVar3;
    bVar2 = *(byte *)(param_1 + 0x19);
    if (*(char *)(param_1 + 0x1a + (uint)bVar2) == '\x02') {
      *(undefined1 *)(param_1 + 0x888) = 0;
      *(undefined1 *)(param_1 + 0x889) = 1;
    }
    else if (*(char *)(param_1 + 0x670) == '\0') {
      *(undefined1 *)(param_1 + 0x888) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x888 + (uint)*(byte *)(param_1 + 0x828 + (uint)local_20[0])) = 0;
    }
    *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + *(char *)(param_1 + 0x1a + (uint)bVar2);
    *(byte *)(param_1 + 0x19) = bVar2 + 1;
    FUN_0064e154(1);
LAB_0064ebca:
    FUN_0064e154(1);
    FUN_0064e154(1);
    bVar2 = *(byte *)(param_1 + 0x18);
    local_20[0] = 0;
    local_34 = (uint)bVar2;
    if (0x3f < local_34) {
LAB_0064e8d4:
      *(undefined1 *)(param_2 + 9) = 0xc;
      return;
    }
    if (0x2f < *(byte *)(param_1 + 0x19)) {
LAB_0064e826:
      *(undefined1 *)(param_2 + 9) = 0xd;
      return;
    }
    *(undefined1 *)(param_1 + 0x848 + (uint)*(byte *)(param_1 + 0x19)) = 3;
    uVar3 = FUN_0064d960(local_20);
    *(undefined1 *)(param_2 + 9) = uVar3;
    bVar1 = *(byte *)(param_1 + 0x19);
    uVar8 = (uint)bVar1;
    if (*(char *)(param_1 + 0x1a + uVar8) == '\x02') {
LAB_0064ef6b:
      *(byte *)(param_1 + 0x888 + local_34) = bVar2;
      *(byte *)(param_1 + 0x889 + local_34) = bVar2 + 1;
    }
    else {
LAB_0064ec47:
      if (*(char *)(param_1 + 0x670) == '\0') {
        *(byte *)(param_1 + 0x888 + local_34) = bVar2;
      }
      else {
        *(byte *)(param_1 + 0x888 + (uint)*(byte *)(param_1 + 0x828 + (uint)local_20[0])) = bVar2;
      }
    }
    *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + *(char *)(param_1 + 0x1a + uVar8);
    *(byte *)(param_1 + 0x19) = bVar1 + 1;
    cVar4 = *(char *)(param_2 + 9);
  }
  if (cVar4 == '\0') {
LAB_0064e8c4:
    FUN_00629750(param_3);
  }
  return;
}


