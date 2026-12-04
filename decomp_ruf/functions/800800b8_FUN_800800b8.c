// ===== 800800b8 FUN_800800b8 =====

/* WARNING: Removing unreachable block (ram,0x80080234) */
/* WARNING: Removing unreachable block (ram,0x800800c8) */

void FUN_800800b8(int *param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  uVar2 = param_1[0x52];
  if ((int)(uVar2 << 4 | uVar2 >> 0x1c) < 0) {
    param_1[0x52] = uVar2 & 0xfbffffff;
  }
  else if (param_1[0x9a] == 0) {
    if (-1 < (int)(uVar2 << 1 | uVar2 >> 0x1f)) {
      param_1[0x52] = uVar2 & 0xfbffffff;
    }
  }
  else {
    iVar1 = param_1[0x9c];
    if (iVar1 == 0) {
      param_1[0x52] = uVar2 & 0xbfffffff;
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572870,param_1,param_1[0x9d],0,1);
      param_1[0x9c] = param_1[0x9c] + 1;
    }
    else if ((-1 < iVar1) && (iVar1 < 4)) {
      dVar3 = FUN_80064f9c((int)param_1);
      dVar3 = (double)(float)(dVar3 - (double)FLOAT_805728b4);
      if (param_1[0x9c] == 1) {
        if ((double)*(float *)(param_1[0x1c] + 0x54) < dVar3) {
          if ((double)(float)((double)FLOAT_805728b4 + dVar3) <=
              (double)*(float *)(param_1[0x1c] + 0x54)) {
            param_1[0x9c] = 2;
          }
        }
        else {
          param_1[0x9c] = 2;
        }
      }
      if (param_1[0x44] != 0) {
        param_1[0x52] = param_1[0x52] & 0xfbffffff;
      }
      if (param_1[0x9b] != 0) {
        dVar5 = (double)*(float *)(param_1[0x1c] + 0x54);
        dVar4 = FUN_80064f9c((int)param_1);
        dVar3 = (double)FLOAT_80572864;
        if (dVar3 <= (double)(float)(dVar4 - dVar3)) {
          dVar4 = (double)(float)(dVar3 - (double)(float)(dVar5 / (double)(float)(dVar4 - dVar3)));
          if (dVar4 <= dVar3) {
            dVar3 = dVar4;
            if (dVar4 < (double)FLOAT_80572860) {
              dVar3 = (double)FLOAT_80572860;
            }
          }
          else {
          }
        }
        param_1[0x9e] = (int)(float)dVar3;
        param_1[0x34] = (int)(float)dVar3;
      }
    }
  }
  return;
}
