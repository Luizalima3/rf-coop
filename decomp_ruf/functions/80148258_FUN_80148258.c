// ===== 80148258 FUN_80148258 =====

bool FUN_80148258(float *param_1,float *param_2)

{
  float fVar1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float afStack_40 [13];
  
  fVar1 = param_2[7];
  if (-1 < (int)fVar1) {
    local_4c = *param_2;
    local_48 = param_2[1];
    local_44 = param_2[2];
    local_58 = param_2[3];
    local_54 = param_2[4];
    local_50 = param_2[5];
    FUN_802343c8((double)param_2[6],&local_58,&local_58);
    FUN_80234380(&local_4c,&local_58,&local_4c);
    *param_2 = local_4c;
    param_2[1] = local_48;
    param_2[2] = local_44;
    FUN_80233c84((double)local_4c,(double)local_48,(double)local_44,afStack_40);
    FUN_802337a0(afStack_40,param_1,param_1);
    FUN_800315c0(param_1,param_1);
    param_2[7] = (float)((int)fVar1 + -1);
  }
  return -1 < (int)fVar1;
}
