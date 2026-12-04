// ===== 8005cadc FUN_8005cadc =====

undefined4 FUN_8005cadc(int param_1)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
    FUN_80052cb0(*(undefined **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  }
  FUN_8005a2fc(*(int *)(param_1 + 0x14));
  FUN_8005a018(*(int *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_80073584();
  FUN_80080b74();
  local_18 = DAT_80572438;
  local_17 = DAT_80572439;
  local_16 = DAT_8057243a;
  local_15 = DAT_8057243b;
  FUN_80051e9c((double)FLOAT_80572430,&local_18);
  return 0;
}
