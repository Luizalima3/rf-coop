// ===== 80052c48 FUN_80052c48 =====

void FUN_80052c48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined *puVar2;
  
  FUN_800d3568(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = 0;
  puVar2 = &DAT_803cba90;
  do {
    FUN_800d3704((int)puVar2);
    uVar1 = uVar1 + 1;
    *(undefined4 *)(puVar2 + 0x73c) = 0;
    puVar2 = puVar2 + 0x740;
  } while (uVar1 < 10);
  return;
}
