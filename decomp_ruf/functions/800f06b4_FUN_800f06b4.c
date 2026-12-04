// ===== 800f06b4 FUN_800f06b4 =====

/* WARNING: Removing unreachable block (ram,0x800f07c4) */
/* WARNING: Removing unreachable block (ram,0x800f06c4) */

undefined4 FUN_800f06b4(int param_1,float *param_2,float *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  float local_38;
  float local_34;
  float local_30;
  
  dVar3 = FUN_80234440(param_2);
  dVar3 = (double)(float)((double)*(float *)(*(int *)(param_1 + 0x18) + 0xd54) - dVar3);
  if ((double)FLOAT_80573aec < dVar3) {
    dVar4 = FUN_80234440(param_3);
    if (dVar3 <= dVar4) {
      dVar4 = FUN_80234440(param_3);
      if ((double)FLOAT_80573aec < dVar4) {
        bVar1 = false;
        if (((FLOAT_80573ad8 == *param_3) && (FLOAT_80573ad8 == param_3[1])) &&
           (FLOAT_80573ad8 == param_3[2])) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(param_3,param_3);
        }
        local_38 = *param_3;
        local_34 = param_3[1];
        local_30 = param_3[2];
        FUN_802343c8(dVar3,&local_38,&local_38);
        FUN_80234380(param_2,&local_38,param_2);
      }
    }
    else {
      FUN_80234380(param_2,param_3,param_2);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
