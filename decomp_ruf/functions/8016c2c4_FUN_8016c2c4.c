// ===== 8016c2c4 FUN_8016c2c4 =====

/* WARNING: Removing unreachable block (ram,0x8016c3e4) */
/* WARNING: Removing unreachable block (ram,0x8016c3dc) */
/* WARNING: Removing unreachable block (ram,0x8016c2dc) */
/* WARNING: Removing unreachable block (ram,0x8016c2d4) */

void FUN_8016c2c4(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar2 = (**(code **)(*param_2 + 0x19c))(param_2);
  if (iVar2 != 0x49) {
    if ((param_2[0x3aa] < 1) || (iVar2 = param_2[0x3aa] + -1, param_2[0x3aa] = iVar2, iVar2 != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_2c = FLOAT_80574c80;
      local_30 = FLOAT_80574c80;
      local_34 = FLOAT_80574c80;
      dVar3 = FUN_80040a00();
      dVar5 = (double)(FLOAT_80574cb8 * (float)((double)FLOAT_80574c70 + dVar3));
      dVar3 = FUN_80040a00();
      dVar4 = (double)(float)((double)FLOAT_80574cb0 * dVar3);
      dVar3 = FUN_80262b10(dVar4);
      local_30 = FLOAT_80574c80;
      local_34 = (float)(dVar5 * (double)(float)dVar3);
      dVar3 = FUN_80262704(dVar4);
      local_2c = (float)(dVar5 * (double)(float)dVar3);
      FUN_80234380(&local_34,(float *)(param_2 + 0x7b),&local_34);
      local_38 = (**(code **)(*param_2 + 0x19c))(param_2);
      dVar3 = FUN_80149944(&local_38);
      FUN_800b2cdc(dVar3,(int)param_2,&local_34,1,0,0,0);
    }
  }
  return;
}
