// ===== 80173af4 FUN_80173af4 =====

void FUN_80173af4(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1[0x20] < 0) {
    FUN_800c9f10(param_1);
    fVar2 = FLOAT_80574e7c;
    fVar1 = FLOAT_80574e78;
    iVar3 = param_1[0x51];
    uVar6 = (uint)DAT_80492824;
    uVar4 = (uint)(byte)(&DAT_8034fd7b)[(uint)DAT_80492821 * 5];
    uVar5 = (uint)DAT_80492825 + uVar6 * 0x3c;
    if (iVar3 == 2) {
      if ((uVar6 < uVar4) && ((byte)(&DAT_8034fd7c)[(uint)DAT_80492821 * 5] <= uVar6)) {
        param_1[0x51] = 3;
      }
    }
    else if (iVar3 < 2) {
      if (iVar3 == 0) {
        if ((uVar5 < uVar4 * 0x3c) || (uVar4 * 0x3c + 3 <= uVar5)) {
          if ((uVar5 < uVar4 * 0x3c + 3) &&
             (uVar4 = (uint)(byte)(&DAT_8034fd7c)[(uint)DAT_80492821 * 5] * 0x3c, uVar4 - 3 <= uVar5
             )) {
            if (uVar5 < uVar4) {
              param_1[0x51] = 3;
              param_1[0x52] = (int)fVar2;
            }
          }
          else {
            param_1[0x51] = 2;
            param_1[0x52] = (int)fVar2;
          }
        }
        else {
          param_1[0x51] = 1;
        }
      }
      else if ((-1 < iVar3) &&
              (fVar1 = (float)param_1[0x52] + FLOAT_80574e80, param_1[0x52] = (int)fVar1,
              fVar2 <= fVar1)) {
        param_1[0x52] = (int)fVar2;
        param_1[0x51] = 2;
      }
    }
    else if ((iVar3 < 4) &&
            (fVar2 = (float)param_1[0x52] - FLOAT_80574e80, param_1[0x52] = (int)fVar2,
            fVar2 <= fVar1)) {
      param_1[0x52] = (int)fVar1;
      param_1[0x51] = 0;
    }
  }
  return;
}
