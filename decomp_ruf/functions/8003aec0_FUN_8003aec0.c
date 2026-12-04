// ===== 8003aec0 FUN_8003aec0 =====

undefined4 * FUN_8003aec0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_2[2];
  if (param_2[7] == 0) {
    if (param_2[5] == 0) {
      *(undefined4 *)(param_1 + 0x10) = param_2[6];
    }
    else {
      *(undefined4 *)(param_2[5] + 0x18) = param_2[6];
    }
    if (param_2[6] != 0) {
      *(undefined4 *)(param_2[6] + 0x14) = param_2[5];
    }
    param_2[5] = 0;
    param_2[6] = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  if (0x20 < (uint)(iVar1 - param_3)) {
    puVar2 = (undefined4 *)((int)param_2 + (param_2[2] - param_3));
    puVar2[2] = param_3;
    puVar2[4] = param_2[4];
    puVar2[3] = param_2;
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 **)(param_1 + 8) = puVar2;
    }
    else {
      param_2[4] = puVar2;
    }
    if (puVar2[4] == 0) {
      *(undefined4 **)(param_1 + 0xc) = puVar2;
    }
    else {
      *(undefined4 **)(puVar2[4] + 0xc) = puVar2;
    }
    FUN_8003ac00(param_1,param_2,iVar1 - param_3,param_1,param_2[3],(int)puVar2);
    param_2 = puVar2;
  }
  return param_2;
}
