// ===== 8016125c FUN_8016125c =====

void FUN_8016125c(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float local_18;
  float local_14;
  float local_10;
  
  param_1[0x53] = 1;
  if (param_2 == 1) {
    piVar1 = (int *)param_1[0x47];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
    }
    if (param_1[0x78] != -1) {
      local_18 = FLOAT_80574a78;
      local_14 = FLOAT_80574ac0;
      local_10 = FLOAT_80574a78;
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_800d782c(param_1[0x78],puVar2,&local_18,&DAT_804b15c0);
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a754(-0x7fb46260,0x1078,pfVar3);
    }
  }
  return;
}
