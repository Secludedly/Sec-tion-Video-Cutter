/* FUN_0062bce0 @ 0062bce0  depth=0 */
/*   str: \nERROR, too many payload bits read: %u > %d. Please. report with a link to a sample\n */

undefined4 FUN_0062bce0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  byte bVar5;
  uint *in_EAX;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int in_ECX;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint *in_EDX;
  char *pcVar16;
  undefined1 *puVar17;
  byte bVar18;
  bool bVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  uint local_74;
  byte local_6b;
  uint local_64;
  char local_58 [8];
  uint *local_50;
  char local_44;
  char local_43;
  undefined1 local_34 [22];
  char local_1e;
  
  if (((in_EAX == (uint *)0x0) || (in_EDX == (uint *)0x0)) || (in_ECX == 0)) {
    return 0;
  }
  uVar3 = *(ushort *)((int)in_EAX + 10);
  puVar13 = in_EDX;
  for (iVar12 = 0x58; iVar12 != 0; iVar12 = iVar12 + -1) {
    *(undefined1 *)puVar13 = 0;
    puVar13 = (uint *)((int)puVar13 + 1);
  }
  puVar13 = in_EAX + 0x222;
  for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
    *(char *)puVar13 = '\0';
    puVar13 = (uint *)((int)puVar13 + 1);
  }
  FUN_0062964c(local_58);
  if (*(char *)((int)in_EAX + 2) == '\0') {
    pcVar16 = (char *)0x0;
    local_64 = 0;
  }
  else {
    pcVar16 = (char *)FUN_006501c8(in_EAX + 0x235,local_58,param_1);
    local_64 = FUN_00629738(local_58);
    if (pcVar16 == (char *)0xffffffff) {
      *(undefined1 *)((int)in_EDX + 9) = 1;
      goto LAB_0062c10c;
    }
  }
  if ((char)*in_EAX != '\0') {
    local_1e = *(char *)((int)in_EAX + 0x8d2);
    cVar4 = FUN_0064f970(local_34,local_58);
    *(char *)((int)in_EDX + 9) = cVar4;
    if (cVar4 != '\0') goto LAB_0062c10c;
  }
  uVar6 = in_EAX[0x51];
  pcVar22 = (char *)((int)in_EAX + 0x671);
  pcVar20 = (char *)in_EDX;
  pcVar21 = local_58;
  FUN_0064e5bc();
  if (*(char *)((int)in_EAX + 2) != '\0') {
    iVar12 = FUN_00629738(local_58,pcVar20,pcVar21,pcVar22,uVar6);
    pcVar8 = (char *)(iVar12 - local_64);
    if (pcVar16 < pcVar8) {
      pcVar20 = 
      "\r\nERROR, too many payload bits read: %u > %d. Please. report with a link to a sample\n";
      fprintf((FILE *)(_iob_exref + 0x40),
              "\r\nERROR, too many payload bits read: %u > %d. Please. report with a link to a sample\n"
              ,pcVar8,pcVar16);
      pcVar21 = pcVar8;
      pcVar22 = pcVar16;
    }
    puVar13 = (uint *)in_EAX[0x23f];
    if (((puVar13 != (uint *)0x0) && (local_44 == '\0')) && (local_43 == '\0')) {
      if (puVar13 < local_50) {
        local_50 = (uint *)((int)local_50 - (int)puVar13);
      }
      else {
        FUN_006297e4(local_58,puVar13);
        pcVar20 = (char *)puVar13;
      }
    }
    FUN_00629750(local_58);
  }
  local_6b = (byte)in_EAX[6];
  if (*(char *)((int)in_EDX + 9) != '\0') goto LAB_0062c10c;
  if (0x3f < (byte)(local_6b - 1)) {
    *(undefined1 *)((int)in_EDX + 9) = 0xc;
    goto LAB_0062c10c;
  }
  iVar12 = FUN_00629738(local_58,pcVar20,pcVar21,pcVar22,uVar6);
  *in_EDX = iVar12 + 7U >> 3;
  if (local_43 != '\0') {
    *(undefined1 *)((int)in_EDX + 9) = 0xe;
    goto LAB_0062c10c;
  }
  FUN_0062970c(local_58);
  if ((*in_EAX & 0xffffff) == 0) {
    if (*(char *)((int)in_EAX + 5) == '\0') {
      *(byte *)((int)in_EAX + 5) = local_6b;
    }
    if (local_6b == 8) {
      *(char *)((int)in_EAX + 5) = '\a';
    }
    else {
      if (local_6b != 7) goto LAB_0062be16;
      *(char *)((int)in_EAX + 5) = '\0';
    }
LAB_0062be21:
    *(char *)((int)in_EAX + 0x15) = '\0';
    if (local_6b == 1) {
      *(char *)((int)in_EAX + 0x15) = '\x01';
      local_74 = 2;
      local_6b = 2;
    }
    else {
      local_74 = (uint)local_6b;
    }
  }
  else {
LAB_0062be16:
    if (1 < (byte)(local_6b - 5)) goto LAB_0062be21;
    if (*(char *)((int)in_EAX + 0x8d1) != '\0') {
      *(char *)(in_EAX + 5) = '\x01';
      local_6b = 2;
    }
    *(char *)((int)in_EAX + 0x15) = '\0';
    local_74 = (uint)local_6b;
  }
  *(undefined1 *)((int)in_EDX + 0x13) = 0;
  *(undefined1 *)(in_EDX + 5) = 0;
  *(undefined1 *)((int)in_EDX + 0x15) = 0;
  *(undefined1 *)((int)in_EDX + 0x16) = 0;
  puVar17 = (undefined1 *)((int)in_EDX + 0x17);
  for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  if ((char)in_EAX[5] == '\0') {
    if ((char)in_EAX[0x19c] == '\0') {
      switch(*(char *)((int)in_EAX + 5)) {
      default:
        bVar5 = (char)in_EAX[6] - *(char *)((int)in_EAX + 0x17);
        uVar6 = (uint)bVar5;
        if ((bVar5 & 1) == 0) {
          bVar11 = bVar5 >> 1;
          *(byte *)((int)in_EDX + 0x13) = bVar11;
          *(byte *)((int)in_EDX + 0x15) = bVar11;
          if ((bVar11 & 1) == 0) {
            if (bVar11 != 0) {
              bVar10 = 0;
              do {
                *(undefined1 *)((int)in_EDX + bVar10 + 0x17) = 2;
                *(undefined1 *)((int)in_EDX + bVar10 + 0x18) = 3;
                bVar10 = bVar10 + 2;
              } while (bVar10 < bVar11);
            }
            if (bVar11 < bVar5) {
              do {
                *(undefined1 *)((int)in_EDX + bVar11 + 0x17) = 6;
                *(undefined1 *)((int)in_EDX + bVar11 + 0x18) = 7;
                bVar11 = bVar11 + 2;
              } while (bVar11 < bVar5);
            }
          }
          else {
            *(undefined1 *)((int)in_EDX + 0x17) = 1;
            bVar10 = 1;
            do {
              *(undefined1 *)((int)in_EDX + bVar10 + 0x17) = 2;
              *(undefined1 *)((int)in_EDX + bVar10 + 0x18) = 3;
              bVar10 = bVar10 + 2;
            } while (bVar10 <= bVar11);
            bVar11 = bVar11 + 1;
            uVar14 = (uint)bVar11;
            if ((int)uVar14 < (int)(uVar6 - 1)) {
              do {
                *(undefined1 *)((int)in_EDX + uVar14 + 0x17) = 6;
                *(undefined1 *)((int)in_EDX + uVar14 + 0x18) = 7;
                bVar11 = bVar11 + 2;
                uVar14 = (uint)bVar11;
              } while ((int)uVar14 < (int)(uVar6 - 1));
            }
            *(undefined1 *)((int)in_EDX + uVar6 + 0x16) = 8;
          }
        }
        else {
          iVar12 = uVar6 - 1;
          uVar14 = iVar12 >> 1;
          bVar11 = (byte)uVar14;
          if (*(char *)((int)in_EAX + 0x16) == '\0') {
            bVar10 = bVar11 + 1;
            *(byte *)((int)in_EDX + 0x13) = bVar10;
            *(byte *)((int)in_EDX + 0x15) = bVar11;
            *(undefined1 *)((int)in_EDX + 0x17) = 1;
            if (bVar11 != 0) {
              local_64 = 1;
              do {
                *(undefined1 *)((int)in_EDX + local_64 + 0x17) = 2;
                *(undefined1 *)((int)in_EDX + local_64 + 0x18) = 3;
                bVar2 = (char)local_64 + 2;
                local_64 = (uint)bVar2;
              } while (bVar2 <= bVar11);
            }
            if (bVar10 < bVar5) {
              do {
                *(undefined1 *)((int)in_EDX + bVar10 + 0x17) = 6;
                *(undefined1 *)((int)in_EDX + bVar10 + 0x18) = 7;
                bVar10 = bVar10 + 2;
              } while (bVar10 < bVar5);
            }
          }
          else {
            *(byte *)((int)in_EDX + 0x13) = bVar11;
            *(byte *)((int)in_EDX + 0x15) = bVar11 + 1;
            if (bVar11 != 0) {
              local_64 = 0;
              do {
                *(undefined1 *)((int)in_EDX + local_64 + 0x17) = 2;
                *(undefined1 *)((int)in_EDX + local_64 + 0x18) = 3;
                bVar10 = (char)local_64 + 2;
                local_64 = (uint)bVar10;
              } while (bVar10 < bVar11);
            }
            uVar15 = uVar14 & 0xff;
            if ((int)uVar15 < iVar12) {
              do {
                *(undefined1 *)((int)in_EDX + uVar15 + 0x17) = 6;
                *(undefined1 *)((int)in_EDX + uVar15 + 0x18) = 7;
                uVar14 = uVar14 + 2;
                uVar15 = uVar14 & 0xff;
              } while ((int)uVar15 < iVar12);
            }
            *(undefined1 *)((int)in_EDX + uVar6 + 0x16) = 8;
          }
        }
        *(char *)((int)in_EDX + 0x16) = *(char *)((int)in_EAX + 0x17);
        if (bVar5 < (byte)in_EAX[6]) {
          do {
            *(undefined1 *)((int)in_EDX + bVar5 + 0x17) = 9;
            bVar5 = bVar5 + 1;
          } while (bVar5 < (byte)in_EAX[6]);
        }
        break;
      case '\x01':
        *(undefined1 *)((int)in_EDX + 0x13) = 1;
        *(undefined1 *)((int)in_EDX + 0x17) = 1;
        break;
      case '\x02':
        goto switchD_0062c36d_caseD_2;
      case '\x03':
        *(undefined1 *)((int)in_EDX + 0x13) = 3;
        *(undefined1 *)((int)in_EDX + 0x17) = 1;
        *(undefined1 *)(in_EDX + 6) = 2;
        *(undefined1 *)((int)in_EDX + 0x19) = 3;
        break;
      case '\x04':
        *(undefined1 *)((int)in_EDX + 0x13) = 3;
        *(undefined1 *)((int)in_EDX + 0x15) = 1;
        *(undefined1 *)((int)in_EDX + 0x17) = 1;
        *(undefined1 *)(in_EDX + 6) = 2;
        *(undefined1 *)((int)in_EDX + 0x19) = 3;
        *(undefined1 *)((int)in_EDX + 0x1a) = 8;
        break;
      case '\x05':
        *(undefined1 *)((int)in_EDX + 0x13) = 3;
        *(undefined1 *)((int)in_EDX + 0x15) = 2;
        *(undefined1 *)((int)in_EDX + 0x17) = 1;
        *(undefined1 *)(in_EDX + 6) = 2;
        *(undefined1 *)((int)in_EDX + 0x19) = 3;
        *(undefined1 *)((int)in_EDX + 0x1a) = 6;
        *(undefined1 *)((int)in_EDX + 0x1b) = 7;
        break;
      case '\x06':
        *(undefined1 *)((int)in_EDX + 0x13) = 3;
        *(undefined1 *)((int)in_EDX + 0x15) = 2;
        *(undefined1 *)((int)in_EDX + 0x16) = 1;
        *(undefined1 *)((int)in_EDX + 0x17) = 1;
        *(undefined1 *)(in_EDX + 6) = 2;
        *(undefined1 *)((int)in_EDX + 0x19) = 3;
        *(undefined1 *)((int)in_EDX + 0x1a) = 6;
        *(undefined1 *)((int)in_EDX + 0x1b) = 7;
        *(undefined1 *)(in_EDX + 7) = 9;
        break;
      case '\a':
        *(undefined1 *)((int)in_EDX + 0x13) = 3;
        *(undefined1 *)(in_EDX + 5) = 2;
        *(undefined1 *)((int)in_EDX + 0x15) = 2;
        *(undefined1 *)((int)in_EDX + 0x16) = 1;
        *(undefined1 *)((int)in_EDX + 0x17) = 1;
        *(undefined1 *)(in_EDX + 6) = 2;
        *(undefined1 *)((int)in_EDX + 0x19) = 3;
        *(undefined1 *)((int)in_EDX + 0x1a) = 4;
        *(undefined1 *)((int)in_EDX + 0x1b) = 5;
        *(undefined1 *)(in_EDX + 7) = 6;
        *(undefined1 *)((int)in_EDX + 0x1d) = 7;
        *(undefined1 *)((int)in_EDX + 0x1e) = 9;
      }
    }
    else {
      bVar5 = (byte)in_EAX[0x209];
      *(byte *)((int)in_EDX + 0x13) = bVar5;
      bVar10 = *(byte *)((int)in_EAX + 0x825);
      *(byte *)(in_EDX + 5) = bVar10;
      bVar11 = *(byte *)((int)in_EAX + 0x826);
      *(byte *)((int)in_EDX + 0x15) = bVar11;
      bVar2 = *(byte *)((int)in_EAX + 0x827);
      *(byte *)((int)in_EDX + 0x16) = bVar2;
      bVar18 = (bVar5 & 1) != 0;
      if ((bool)bVar18) {
        *(undefined1 *)((int)in_EDX + 0x17) = 1;
        bVar5 = bVar5 - 1;
      }
      if (bVar5 != 0) {
        bVar9 = 0;
        do {
          *(undefined1 *)((int)in_EDX + bVar18 + 0x17) = 2;
          *(undefined1 *)((int)in_EDX + (byte)(bVar18 + 1) + 0x17) = 3;
          bVar18 = bVar18 + 2;
          bVar9 = bVar9 + 2;
        } while (bVar9 < bVar5);
      }
      if (bVar10 != 0) {
        bVar5 = 0;
        do {
          *(undefined1 *)((int)in_EDX + bVar18 + 0x17) = 4;
          *(undefined1 *)((int)in_EDX + (byte)(bVar18 + 1) + 0x17) = 5;
          bVar18 = bVar18 + 2;
          bVar5 = bVar5 + 2;
        } while (bVar5 < bVar10);
      }
      bVar19 = (bVar11 & 1) != 0;
      if (bVar19) {
        bVar11 = bVar11 - 1;
      }
      if (bVar11 != 0) {
        bVar5 = 0;
        do {
          *(undefined1 *)((int)in_EDX + bVar18 + 0x17) = 6;
          *(undefined1 *)((int)in_EDX + (byte)(bVar18 + 1) + 0x17) = 7;
          bVar18 = bVar18 + 2;
          bVar5 = bVar5 + 2;
        } while (bVar5 < bVar11);
      }
      if (bVar19) {
        *(undefined1 *)((int)in_EDX + bVar18 + 0x17) = 8;
        bVar18 = bVar18 + 1;
      }
      if (bVar2 != 0) {
        bVar5 = 0;
        do {
          *(undefined1 *)((int)in_EDX + bVar18 + 0x17) = 9;
          bVar18 = bVar18 + 1;
          bVar5 = bVar5 + 1;
        } while (bVar5 < bVar2);
      }
    }
  }
  else {
switchD_0062c36d_caseD_2:
    *(undefined1 *)((int)in_EDX + 0x13) = 2;
    *(undefined1 *)((int)in_EDX + 0x17) = 2;
    *(undefined1 *)(in_EDX + 6) = 3;
  }
  local_74 = local_74 * uVar3;
  in_EDX[1] = local_74;
  *(byte *)(in_EDX + 2) = local_6b;
  uVar6 = FUN_0062bae8(*(char *)((int)in_EAX + 3));
  in_EDX[3] = uVar6;
  *(char *)((int)in_EDX + 0x11) = (char)in_EAX[1];
  *(undefined1 *)(in_EDX + 4) = 0;
  *(undefined1 *)((int)in_EDX + 0x12) = 0;
  if (*(char *)((int)in_EAX + 1) != '\0') {
    *(undefined1 *)((int)in_EDX + 0x12) = 1;
  }
  if ((char)*in_EAX != '\0') {
    *(undefined1 *)((int)in_EDX + 0x12) = 2;
  }
  if (*(char *)((int)in_EAX + 2) != '\0') {
    *(undefined1 *)((int)in_EDX + 0x12) = 3;
  }
  *(char *)((int)in_EDX + 0x57) = (char)in_EAX[0x11b];
  uVar6 = in_EAX[0x1f];
  if ((uVar6 == 0) || (*(byte *)((int)in_EAX + 0x7a) != local_6b)) {
    bVar5 = *(byte *)((int)&PTR_caseD_7_01cb4bf4 + (byte)in_EAX[0x234] + 3);
    if (((in_EAX[0xd2] & 0xff00ff) == 1) || (*(char *)((int)in_EAX + 0x349) == '\x01')) {
      bVar5 = bVar5 << 1;
    }
    if (param_3 == 0) {
      if (uVar6 != 0) {
        FUN_0062bb70(uVar6);
      }
      in_EAX[0x1f] = 0;
      uVar6 = FUN_0062bb64(bVar5 * local_74);
      in_EAX[0x1f] = uVar6;
    }
    else if (param_3 < bVar5 * local_74) {
      *(undefined1 *)((int)in_EDX + 9) = 0x1b;
      return 0;
    }
    *(byte *)((int)in_EAX + 0x7a) = local_6b;
  }
  if (((char)in_EAX[0xd2] == '\x01') || (*(char *)((int)in_EAX + 0x349) == '\x01')) {
    if (*(char *)((int)in_EAX + 0x34a) == '\0') {
      in_EDX[1] = in_EDX[1] << 1;
      in_EDX[3] = in_EDX[3] << 1;
    }
    if (*(byte *)((int)in_EAX + 0x19) != 0) {
      if (in_EAX[0xdf] != 0) {
        bVar5 = 0;
        puVar13 = in_EAX;
        do {
          bVar5 = bVar5 + 1;
          if (*(byte *)((int)in_EAX + 0x19) <= bVar5) goto LAB_0062c1ef;
          puVar1 = puVar13 + 0xe0;
          puVar13 = puVar13 + 1;
        } while (*puVar1 != 0);
      }
      *(undefined1 *)((int)in_EDX + 9) = 0x19;
LAB_0062c10c:
      FUN_0062970c(local_58);
      return 0;
    }
LAB_0062c1ef:
    if ((char)in_EAX[0xd2] == '\x01') {
      *(undefined1 *)((int)in_EDX + 0x11) = 5;
      *(undefined1 *)(in_EDX + 4) = 1;
    }
    else {
      *(undefined1 *)(in_EDX + 4) = 3;
    }
    if (*(char *)((int)in_EAX + 0x34a) != '\0') {
      *(undefined1 *)(in_EDX + 4) = 2;
    }
  }
  uVar7 = FUN_006333cc();
  *(char *)(in_EAX + 3) = '\0';
  uVar6 = in_EAX[4] + 1;
  in_EAX[4] = uVar6;
  if ((char)in_EAX[1] == '\x17') {
    if (uVar6 != 0) {
      return uVar7;
    }
  }
  else if (1 < uVar6) {
    return uVar7;
  }
  in_EDX[1] = 0;
  return uVar7;
}


