// ===== 801dfd74 FUN_801dfd74 =====

undefined4 FUN_801dfd74(int *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  double dVar2;
  
  iVar1 = FUN_8007fd08(param_1,param_2,param_3);
  if (iVar1 != 0) {
    dVar2 = FUN_80040a00();
    if ((float)((double)FLOAT_80576298 * dVar2) <= FLOAT_80576228) {
      FUN_800d782c(0x10,param_2,(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    if (*(int *)(param_1[0x343] + 0x20) == 0) {
      dVar2 = FUN_80040a00();
      if (FLOAT_80576228 < (float)((double)FLOAT_80576298 * dVar2)) {
        if ((float)param_1[0x359] <= FLOAT_805761f0) {
          dVar2 = (double)FUN_801dc57c(6);
          param_1[0x359] = (int)(float)dVar2;
          FUN_801e0450(param_1,9);
        }
      }
      else {
        FUN_801e0450(param_1,7);
      }
    }
  }
  return 0;
}
