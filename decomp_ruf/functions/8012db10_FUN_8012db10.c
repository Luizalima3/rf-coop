// ===== 8012db10 FUN_8012db10 =====

void FUN_8012db10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = thunk_FUN_80037178(0x5d8);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  DAT_805712a8 = FUN_801b39d8(puVar2,uVar1);
  FUN_801e5b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805712a8,0x5d8,0,
               0,in_r7,in_r8,in_r9,in_r10);
  return;
}
