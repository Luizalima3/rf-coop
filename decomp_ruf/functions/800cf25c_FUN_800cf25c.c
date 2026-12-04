// ===== 800cf25c FUN_800cf25c =====

void FUN_800cf25c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_804b1540;
  for (uVar1 = 0; uVar1 < DAT_804b1590; uVar1 = uVar1 + 1) {
    param_1 = FUN_80109b34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1b,
                           *puVar2,puVar2[1]);
    puVar2 = puVar2 + 2;
  }
  DAT_804b1590 = 0;
  return;
}
