// ===== 802b9654 FUN_802b9654 =====

void FUN_802b9654(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  bool bVar7;
  double dVar8;
  
  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x5e) = 0;
  }
  else {
    fVar2 = *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0x494) +
            *(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0x498);
    fVar3 = *(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0x494) -
            *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0x498);
    if (*(char *)(param_1 + 0x5e) == '\0') {
      *(float *)(param_1 + 0x34) = fVar2;
      fVar2 = FLOAT_80577390;
      *(float *)(param_1 + 0x38) = fVar3;
      uVar6 = DAT_80571bac;
      *(undefined4 *)(param_1 + 0x3c) = DAT_80571ba8;
      *(undefined4 *)(param_1 + 0x40) = uVar6;
      *(float *)(param_1 + 0x44) = fVar2;
    }
    else {
      fVar2 = fVar2 - *(float *)(param_1 + 0x34);
      fVar3 = fVar3 - *(float *)(param_1 + 0x38);
      dVar8 = thunk_FUN_80262c78((double)(fVar2 * fVar2 + fVar3 * fVar3));
      fVar4 = FLOAT_80577390;
      uVar6 = DAT_80571bac;
      fVar1 = (float)dVar8;
      if (*(int *)(param_1 + 0x52c) == 0) {
        if (fVar1 < *(float *)(param_1 + 0x8c)) {
          fVar1 = fVar1 / *(float *)(param_1 + 0x8c);
          fVar1 = fVar1 * fVar1;
          fVar1 = fVar1 * fVar1;
        }
        else {
          fVar1 = FLOAT_805773a4;
        }
        fVar1 = fVar1 * *(float *)(param_1 + 0x90);
        fVar2 = *(float *)(param_1 + 0x34) + fVar1 * fVar2;
        fVar3 = *(float *)(param_1 + 0x38) + fVar1 * fVar3;
        dVar8 = thunk_FUN_80262c78((double)(fVar2 * fVar2 + fVar3 * fVar3));
        fVar2 = fVar2 / (float)dVar8;
        fVar3 = fVar3 / (float)dVar8;
        fVar1 = fVar2 - *(float *)(param_1 + 0x34);
        fVar4 = fVar3 - *(float *)(param_1 + 0x38);
        *(float *)(param_1 + 0x3c) = fVar1;
        *(float *)(param_1 + 0x40) = fVar4;
        dVar8 = thunk_FUN_80262c78((double)(fVar1 * fVar1 + fVar4 * fVar4));
        *(float *)(param_1 + 0x34) = fVar2;
        *(float *)(param_1 + 0x44) = (float)dVar8;
        *(float *)(param_1 + 0x38) = fVar3;
      }
      else if (fVar1 <= *(float *)(param_1 + 0x8c)) {
        *(undefined4 *)(param_1 + 0x3c) = DAT_80571ba8;
        *(undefined4 *)(param_1 + 0x40) = uVar6;
        *(float *)(param_1 + 0x44) = fVar4;
      }
      else {
        fVar1 = *(float *)(param_1 + 0x90) * ((fVar1 - *(float *)(param_1 + 0x8c)) / fVar1);
        fVar2 = *(float *)(param_1 + 0x34) + fVar2 * fVar1;
        fVar3 = *(float *)(param_1 + 0x38) + fVar3 * fVar1;
        dVar8 = thunk_FUN_80262c78((double)(fVar2 * fVar2 + fVar3 * fVar3));
        fVar2 = fVar2 / (float)dVar8;
        fVar3 = fVar3 / (float)dVar8;
        fVar1 = fVar2 - *(float *)(param_1 + 0x34);
        fVar4 = fVar3 - *(float *)(param_1 + 0x38);
        *(float *)(param_1 + 0x3c) = fVar1;
        *(float *)(param_1 + 0x40) = fVar4;
        dVar8 = thunk_FUN_80262c78((double)(fVar1 * fVar1 + fVar4 * fVar4));
        *(float *)(param_1 + 0x34) = fVar2;
        *(float *)(param_1 + 0x44) = (float)dVar8;
        *(float *)(param_1 + 0x38) = fVar3;
      }
    }
    fVar3 = FLOAT_80577390;
    fVar2 = *(float *)(param_1 + 0x510) / *(float *)(param_1 + 0x490);
    if (*(char *)(param_1 + 0x5e) == '\0') {
      *(float *)(param_1 + 0x48) = fVar2;
      *(float *)(param_1 + 0x4c) = fVar3;
      *(float *)(param_1 + 0x50) = fVar3;
    }
    else {
      fVar2 = fVar2 - *(float *)(param_1 + 0x48);
      if (FLOAT_80577390 <= fVar2) {
        fVar1 = fVar2;
      }
      else {
        fVar1 = -fVar2;
      }
      if (*(int *)(param_1 + 0x530) == 0) {
        if (fVar1 < *(float *)(param_1 + 0x94)) {
          fVar1 = fVar1 / *(float *)(param_1 + 0x94);
          fVar1 = fVar1 * fVar1;
          fVar1 = fVar1 * fVar1;
        }
        else {
          fVar1 = FLOAT_805773a4;
        }
        fVar2 = fVar1 * *(float *)(param_1 + 0x98) * fVar2;
        bVar7 = FLOAT_80577390 <= fVar2;
        *(float *)(param_1 + 0x4c) = fVar2;
        if (bVar7) {
          *(float *)(param_1 + 0x50) = fVar2;
        }
        else {
          *(float *)(param_1 + 0x50) = -fVar2;
        }
        *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x4c);
      }
      else if (fVar1 <= *(float *)(param_1 + 0x94)) {
        *(float *)(param_1 + 0x4c) = FLOAT_80577390;
        *(float *)(param_1 + 0x50) = fVar3;
      }
      else {
        fVar2 = *(float *)(param_1 + 0x98) * ((fVar1 - *(float *)(param_1 + 0x94)) / fVar1) * fVar2;
        bVar7 = FLOAT_80577390 <= fVar2;
        *(float *)(param_1 + 0x4c) = fVar2;
        if (bVar7) {
          *(float *)(param_1 + 0x50) = fVar2;
        }
        else {
          *(float *)(param_1 + 0x50) = -fVar2;
        }
        *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x4c);
      }
    }
    fVar2 = *(float *)(param_1 + 0x494) * *(float *)(param_1 + 0xb0) +
            *(float *)(param_1 + 0x498) * *(float *)(param_1 + 0xb4);
    fVar1 = FLOAT_80577394 * (*(float *)(param_1 + 0xf4) + *(float *)(param_1 + 0x100));
    fVar3 = -*(float *)(param_1 + 0x498) * *(float *)(param_1 + 0xb0) +
            *(float *)(param_1 + 0x494) * *(float *)(param_1 + 0xb4);
    fVar4 = FLOAT_80577394 * (*(float *)(param_1 + 0xf8) + *(float *)(param_1 + 0x104));
    fVar5 = *(float *)(param_1 + 0xc0) *
            (*(float *)(param_1 + 0xb8) - (fVar2 * fVar1 - fVar3 * fVar4));
    fVar2 = *(float *)(param_1 + 0xc0) *
            (*(float *)(param_1 + 0xbc) - (fVar3 * fVar1 + fVar2 * fVar4));
    fVar3 = -*(float *)(param_1 + 0xac) * fVar5 + *(float *)(param_1 + 0xa8) * fVar2;
    fVar2 = -*(float *)(param_1 + 0xa8) * fVar5 - *(float *)(param_1 + 0xac) * fVar2;
    if (*(char *)(param_1 + 0x5e) == '\0') {
      *(float *)(param_1 + 0x20) = fVar3;
      fVar3 = FLOAT_80577390;
      *(float *)(param_1 + 0x24) = fVar2;
      uVar6 = DAT_80571bac;
      *(undefined4 *)(param_1 + 0x28) = DAT_80571ba8;
      *(undefined4 *)(param_1 + 0x2c) = uVar6;
      *(float *)(param_1 + 0x30) = fVar3;
    }
    else {
      fVar3 = fVar3 - *(float *)(param_1 + 0x20);
      fVar2 = fVar2 - *(float *)(param_1 + 0x24);
      dVar8 = thunk_FUN_80262c78((double)(fVar3 * fVar3 + fVar2 * fVar2));
      fVar4 = FLOAT_80577390;
      uVar6 = DAT_80571bac;
      fVar1 = (float)dVar8;
      if (*(int *)(param_1 + 0x528) == 0) {
        if (fVar1 < *(float *)(param_1 + 0x84)) {
          fVar1 = fVar1 / *(float *)(param_1 + 0x84);
          fVar1 = fVar1 * fVar1;
          fVar1 = fVar1 * fVar1;
        }
        else {
          fVar1 = FLOAT_805773a4;
        }
        fVar1 = fVar1 * *(float *)(param_1 + 0x88);
        fVar3 = fVar1 * fVar3;
        fVar1 = fVar1 * fVar2;
        *(float *)(param_1 + 0x28) = fVar3;
        *(float *)(param_1 + 0x2c) = fVar1;
        dVar8 = thunk_FUN_80262c78((double)(fVar3 * fVar3 + fVar1 * fVar1));
        *(float *)(param_1 + 0x30) = (float)dVar8;
        *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x28);
        *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x2c);
      }
      else if (fVar1 <= *(float *)(param_1 + 0x84)) {
        *(undefined4 *)(param_1 + 0x28) = DAT_80571ba8;
        *(undefined4 *)(param_1 + 0x2c) = uVar6;
        *(float *)(param_1 + 0x30) = fVar4;
      }
      else {
        fVar1 = *(float *)(param_1 + 0x88) * ((fVar1 - *(float *)(param_1 + 0x84)) / fVar1);
        fVar3 = fVar1 * fVar3;
        fVar1 = fVar1 * fVar2;
        *(float *)(param_1 + 0x28) = fVar3;
        *(float *)(param_1 + 0x2c) = fVar1;
        dVar8 = thunk_FUN_80262c78((double)(fVar3 * fVar3 + fVar1 * fVar1));
        *(float *)(param_1 + 0x30) = (float)dVar8;
        *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x28);
        *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x2c);
      }
    }
    *(char *)(param_1 + 0x5e) = param_2;
  }
  return;
}
