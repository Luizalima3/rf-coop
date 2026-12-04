// ===== 80306e44 FUN_80306e44 =====

void FUN_80306e44(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar2 >> 0x20);
  if (param_4 != 0) {
    FUN_8022c2b0();
    *puVar1 = (int)uVar2;
    puVar1[1] = param_3;
    puVar1[2] = param_3 / param_4;
    puVar1[3] = param_4;
    puVar1[4] = 0;
    FUN_8000443c((int)(puVar1 + 5),0,4);
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
