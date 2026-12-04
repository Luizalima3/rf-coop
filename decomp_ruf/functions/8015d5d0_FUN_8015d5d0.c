// ===== 8015d5d0 FUN_8015d5d0 =====

void FUN_8015d5d0(int param_1,int param_2)

{
  ushort *puVar1;
  int aiStack_18 [3];
  
  puVar1 = FUN_8025e9a4(param_2,-0x7fa8f7a8,aiStack_18);
  FUN_8025e7c0(param_1,(int)puVar1);
  puVar1 = FUN_8025e9a4(0,-0x7fa8f7a8,aiStack_18);
  if (puVar1 != (ushort *)0x0) {
    FUN_8025e820(param_1,-0x7fa8f7a4);
    FUN_8025e820(param_1,(int)puVar1);
    puVar1 = FUN_8025e9a4(0,-0x7fa8f7a8,aiStack_18);
    if (puVar1 != (ushort *)0x0) {
      FUN_8025e820(param_1,-0x7fa8f7a4);
      FUN_8025e820(param_1,(int)puVar1);
    }
  }
  return;
}
