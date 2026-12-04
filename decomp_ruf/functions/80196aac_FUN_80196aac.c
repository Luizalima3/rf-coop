// ===== 80196aac FUN_80196aac =====

void FUN_80196aac(int param_1,float *param_2,char param_3)

{
  float fVar1;
  int iVar2;
  float local_18;
  float local_14;
  
  fVar1 = FLOAT_80575428;
  if (param_3 == '?') {
    local_18 = (DAT_803706b0 + DAT_803706b8) * FLOAT_80575418;
    local_14 = (DAT_803706b4 + DAT_803706bc) * FLOAT_80575418;
  }
  else if (((param_3 < '\x18') || ('#' < param_3)) && ((param_3 < '8' || ('>' < param_3)))) {
    if ((param_3 < '$') || ('\'' < param_3)) {
      if ((param_3 < '(') || ('-' < param_3)) {
        if ((param_3 < '.') || ('4' < param_3)) {
          iVar2 = (int)(char)(param_3 + -9);
          local_18 = ((float)(&DAT_803705f0)[iVar2 * 4] + (float)(&DAT_803705f8)[iVar2 * 4]) *
                     FLOAT_80575418;
          local_14 = ((float)(&DAT_803705f4)[iVar2 * 4] + (float)(&DAT_803705fc)[iVar2 * 4]) *
                     FLOAT_80575418;
        }
        else {
          local_18 = (DAT_80370780 + DAT_80370788) * FLOAT_80575418;
          local_14 = (DAT_80370784 + DAT_8037078c) * FLOAT_80575418;
        }
      }
      else {
        local_18 = (DAT_80370750 + DAT_80370758) * FLOAT_80575418;
        local_14 = (DAT_80370754 + DAT_8037075c) * FLOAT_80575418;
      }
    }
    else {
      local_18 = (DAT_80370710 + DAT_80370718) * FLOAT_80575418;
      local_14 = (DAT_80370714 + DAT_8037071c) * FLOAT_80575418;
    }
  }
  else {
    local_18 = *(float *)(param_1 + 0x3fc) * FLOAT_80575418 + *(float *)(param_1 + 0x3f0);
    local_14 = *(float *)(param_1 + 0x400) * FLOAT_80575418 + *(float *)(param_1 + 0x3f4);
  }
  *param_2 = local_18;
  param_2[1] = local_14;
  param_2[2] = fVar1;
  return;
}
