// ===== 80305bc8 FUN_80305bc8 =====

void FUN_80305bc8(int param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  puVar3 = *(undefined4 **)(param_1 + 4);
  while (puVar3 != (undefined4 *)(param_1 + 4)) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_802f61c0((int)(puVar3 + -0x3a),param_2,param_3);
    puVar3 = puVar2;
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
