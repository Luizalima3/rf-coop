// ===== 800a4858 FUN_800a4858 =====

void FUN_800a4858(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int local_18 [4];
  undefined4 local_8;
  
  if ((-1 < param_1) && (param_1 < 0x51)) {
    local_18[0] = DAT_80337b90;
    local_18[1] = DAT_80337b94;
    local_18[2] = DAT_80337b98;
    local_18[3] = DAT_80337b9c;
    local_8 = DAT_80337ba0;
    iVar2 = local_18[param_1 + -0x4c];
    if (param_2 == 0) {
      DAT_80499094 = DAT_80499094 & ~(1 << iVar2);
    }
    else {
      fVar1 = FLOAT_80572b04;
      if (iVar2 == 2) {
        fVar1 = FLOAT_80572b08;
      }
      DAT_80499094 = DAT_80499094 | 1 << iVar2;
      (&DAT_804991ac)[iVar2] = fVar1;
    }
  }
  return;
}
