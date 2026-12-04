// ===== 80078790 FUN_80078790 =====

/* WARNING: Removing unreachable block (ram,0x80078940) */
/* WARNING: Removing unreachable block (ram,0x80078938) */
/* WARNING: Removing unreachable block (ram,0x800787a8) */
/* WARNING: Removing unreachable block (ram,0x800787a0) */

bool FUN_80078790(float *param_1,float *param_2,float *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_34 = FLOAT_80572798;
  local_38 = FLOAT_80572798;
  local_3c = FLOAT_80572798;
  local_48 = *param_3;
  local_44 = param_3[1];
  local_40 = param_3[2];
  FUN_802343a4(&local_48,param_2,&local_48);
  dVar1 = FUN_80234428(&local_48);
  if ((double)FLOAT_805727a0 <= dVar1) {
    dVar3 = (double)(local_40 * param_2[2] + local_48 * *param_2 + local_44 * param_2[1]);
    dVar2 = FUN_80234428(param_2);
    dVar2 = (double)(float)(dVar3 * dVar3 -
                           (double)(float)(dVar1 * (double)(float)(dVar2 - (double)FLOAT_805727a8)))
    ;
    if ((double)FLOAT_80572798 < dVar2) {
      dVar2 = thunk_FUN_80262c78(dVar2);
      *param_1 = (float)((double)(float)(-dVar3 - (double)(float)dVar2) / dVar1);
    }
    else {
      *param_1 = (float)(-dVar3 / dVar1);
    }
    dVar1 = (double)*param_1;
    if ((double)FLOAT_80572798 < dVar1) {
      if (dVar1 < (double)FLOAT_805727a8) {
        FUN_8004c6dc(dVar1,&local_3c,param_2,param_3);
      }
      else {
        *param_1 = FLOAT_805727a8;
        local_3c = *param_3;
        local_38 = param_3[1];
        local_34 = param_3[2];
      }
    }
    else {
      *param_1 = FLOAT_80572798;
      local_3c = *param_2;
      local_38 = param_2[1];
      local_34 = param_2[2];
    }
  }
  else {
    *param_1 = FLOAT_80572798;
    local_3c = *param_2;
    local_38 = param_2[1];
    local_34 = param_2[2];
  }
  dVar1 = FUN_80234428(&local_3c);
  return dVar1 <= (double)FLOAT_805727b0;
}
