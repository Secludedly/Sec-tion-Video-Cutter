/* FUN_0057d53c @ 0057d53c  depth=0 */
/*   str: :%f%n */
/*   str: [pan] Pan level from channel %i to channel %i = %f\n */

undefined4 FUN_0057d53c(int param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  char *_Src;
  int local_30;
  int local_24;
  int local_20 [4];
  
  pfVar2 = *(float **)(param_1 + 0x10);
  if (param_2 == 0x40001a01) {
    fVar6 = param_3[1];
    param_3 = (float *)*param_3;
    if ((int)fVar6 < 8) {
      *param_3 = pfVar2[(int)fVar6 * 8 + 1];
      param_3[1] = pfVar2[(int)fVar6 * 8 + 2];
      param_3[2] = pfVar2[(int)fVar6 * 8 + 3];
      param_3[3] = pfVar2[(int)fVar6 * 8 + 4];
      param_3[4] = pfVar2[(int)fVar6 * 8 + 5];
      param_3[5] = pfVar2[(int)fVar6 * 8 + 6];
      param_3[6] = pfVar2[(int)fVar6 * 8 + 7];
      param_3[7] = pfVar2[(int)fVar6 * 8 + 8];
      return 1;
    }
LAB_0057d7d8:
    uVar3 = 0;
  }
  else {
    if (param_2 < 0x40001a02) {
      if (param_2 == 0x20000300) {
        local_20[0] = 0;
        local_24 = 0;
        sscanf((char *)param_3,"%i%n",local_20,&local_24);
        iVar4 = FUN_0057d4f0();
        if (iVar4 != 1) {
          return 0xfffffffe;
        }
        _Src = (char *)((int)param_3 + local_24);
        local_30 = 0;
        iVar4 = 0;
        do {
          if (*_Src != ':') {
            return 1;
          }
          while( true ) {
            if (7 < local_30) {
              return 1;
            }
            iVar1 = local_30 + iVar4 * 8;
            sscanf(_Src,":%f%n",pfVar2 + iVar1 + 1,&local_24);
            FUN_0053cca8(0x25,6,"[pan] Pan level from channel %i to channel %i = %f\n",local_30,
                         iVar4,(double)pfVar2[iVar1 + 1]);
            _Src = _Src + local_24;
            iVar4 = iVar4 + 1;
            if (iVar4 < local_20[0]) break;
            local_30 = local_30 + 1;
            iVar4 = 0;
            if (*_Src != ':') {
              return 1;
            }
          }
        } while( true );
      }
      if (param_2 == 0x40001a00) {
        fVar6 = param_3[1];
        param_3 = (float *)*param_3;
        if ((int)fVar6 < 8) {
          pfVar2[(int)fVar6 * 8 + 1] = *param_3;
          pfVar2[(int)fVar6 * 8 + 2] = param_3[1];
          pfVar2[(int)fVar6 * 8 + 3] = param_3[2];
          pfVar2[(int)fVar6 * 8 + 4] = param_3[3];
          pfVar2[(int)fVar6 * 8 + 5] = param_3[4];
          pfVar2[(int)fVar6 * 8 + 6] = param_3[5];
          pfVar2[(int)fVar6 * 8 + 7] = param_3[6];
          pfVar2[(int)fVar6 * 8 + 8] = param_3[7];
          return 1;
        }
        goto LAB_0057d7d8;
      }
      if (param_2 == 0x10000100) {
        if (param_3 == (float *)0x0) {
          return 0xfffffffe;
        }
        iVar4 = *(int *)(param_1 + 0x14);
        *(float *)(iVar4 + 8) = param_3[2];
        *(undefined4 *)(iVar4 + 0x10) = 0x1d;
        *(undefined4 *)(iVar4 + 0x14) = 4;
        fVar6 = *pfVar2;
        if (fVar6 == 0.0) {
          fVar6 = param_3[3];
        }
        *(float *)(iVar4 + 0xc) = fVar6;
        *(double *)(param_1 + 0x28) = (double)(int)fVar6 / (double)(int)param_3[3];
        if ((param_3[4] == 4.06377e-44) && (param_3[5] == 5.60519e-45)) {
          return 1;
        }
        param_3[4] = 4.06377e-44;
        param_3[5] = 5.60519e-45;
        return 0;
      }
    }
    else {
      if (param_2 == 0x40001b01) {
        *param_3 = *(float *)(*(int *)(param_1 + 0x14) + 0xc);
        return 1;
      }
      if (param_2 < 0x40001b02) {
        if (param_2 == 0x40001b00) {
          fVar6 = *param_3;
          if ((int)fVar6 - 1U < 8) {
            *pfVar2 = fVar6;
            return 1;
          }
          FUN_0053cca8(0x25,1,
                       "[pan] The number of output channels must be between 1 and %i. Current value is %i\n"
                       ,8,fVar6);
          return 0xfffffffe;
        }
      }
      else {
        if (param_2 == 0x40001c00) {
          fVar6 = *param_3;
          if (*pfVar2 != 0.0) {
            return 0xfffffffe;
          }
          if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) < 2) {
            return 1;
          }
          fVar5 = 1.0 - fVar6;
          if (1.0 <= fVar5) {
            fVar5 = 1.0;
          }
          pfVar2[1] = fVar5;
          if (fVar6 < 0.0) {
            fVar5 = 0.0;
          }
          else {
            fVar5 = fVar6;
          }
          pfVar2[2] = fVar5;
          if (0.0 < fVar6) {
            fVar5 = 0.0;
          }
          else {
            fVar5 = -fVar6;
          }
          pfVar2[9] = fVar5;
          fVar6 = fVar6 + 1.0;
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
          pfVar2[10] = fVar6;
          return 1;
        }
        if (param_2 == 0x40001c01) {
          if (*pfVar2 == 0.0) {
            *param_3 = pfVar2[2] - pfVar2[9];
            return 1;
          }
          return 0xfffffffe;
        }
      }
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


