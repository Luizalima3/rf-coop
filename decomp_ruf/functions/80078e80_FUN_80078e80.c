// ===== 80078e80 FUN_80078e80 =====

/* WARNING: Removing unreachable block (ram,0x80078fe0) */
/* WARNING: Removing unreachable block (ram,0x80078e90) */

void FUN_80078e80(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,float *param_6)

{
  double in_f31;
  double dVar1;
  double in_ps31_1;
  undefined8 uVar2;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar2 = FUN_80255a08();
  local_4c = *param_6;
  local_48 = param_6[1];
  local_44 = param_6[2];
  local_38 = FLOAT_80572798;
  local_3c = FLOAT_80572798;
  local_40 = FLOAT_80572798;
  FUN_802343a4(&local_4c,param_5,&local_4c);
  local_40 = local_4c;
  dVar1 = (double)(param_4[2] * local_44 + *param_4 * local_4c + param_4[1] * local_48);
  local_3c = local_48;
  local_38 = local_44;
  if (FLOAT_805727a0 < (float)ABS(dVar1)) {
    local_58 = *param_5;
    local_54 = param_5[1];
    local_50 = param_5[2];
    FUN_802343a4(&local_58,param_3,&local_58);
    local_40 = local_58;
    local_3c = local_54;
    local_38 = local_50;
    dVar1 = -(double)(float)((double)(param_4[2] * local_50 +
                                     *param_4 * local_58 + param_4[1] * local_54) / dVar1);
    if ((((double)FLOAT_805727b4 <= dVar1) && (dVar1 <= (double)FLOAT_805727a8)) &&
       (FUN_8004c6dc(dVar1,(float *)((ulonglong)uVar2 >> 0x20),param_5,param_6),
       (float *)uVar2 != (float *)0x0)) {
      *(float *)uVar2 = (float)dVar1;
    }
  }
  FUN_80255a54();
  return;
}
