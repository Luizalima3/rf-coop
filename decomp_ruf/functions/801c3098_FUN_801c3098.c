// ===== 801c3098 FUN_801c3098 =====

/* WARNING: Removing unreachable block (ram,0x801c31e0) */
/* WARNING: Removing unreachable block (ram,0x801c30a8) */

void FUN_801c3098(int *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*param_1 + 0x20c))();
  if (param_2 == iVar3) {
    param_1[0x3c1] = 1;
    iVar3 = (**(code **)(*param_1 + 0x220))(param_1);
    fVar1 = FLOAT_80575d24;
    param_1[0x3c2] = iVar3;
    param_1[0x3c3] = (int)fVar1;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x1f0))(param_1);
    if (param_2 == iVar3) {
      param_1[0x3c1] = 1;
      iVar3 = (**(code **)(*param_1 + 0x220))(param_1);
      param_1[0x3c2] = iVar3;
      if (param_1[0x6f] == 0x47) {
        param_1[0x3c3] = (int)FLOAT_80575d28;
      }
      else {
        param_1[0x3c3] = (int)FLOAT_80575d2c;
      }
    }
    else {
      param_1[0x3c1] = 0;
    }
  }
  FUN_80064c6c(param_1,param_2,param_3,param_4);
  fVar2 = FLOAT_80575cfc;
  fVar1 = (float)param_1[0x34e];
  if ((fVar1 < FLOAT_80575cfc) && (FLOAT_80575cfc <= (float)param_1[0x43])) {
    *(float *)(param_1[0x1c] + 0x54) =
         *(float *)(*(int *)(param_1[0x1c] + 0x48) + 0x18) - FLOAT_80575cd8;
    *(float *)(param_1[0x1c] + 0x60) = fVar2;
  }
  param_1[0x43] = (int)fVar1;
  *(float *)(param_1[0x1c] + 0x58) = fVar1;
  return;
}
