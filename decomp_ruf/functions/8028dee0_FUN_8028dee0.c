// ===== 8028dee0 FUN_8028dee0 =====

void FUN_8028dee0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80297d20();
  DAT_8053d578 = *(undefined4 *)(param_9 + 0x18);
  DAT_8053d580 = *(undefined4 *)(param_9 + 0x14);
  FUN_80297758(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(byte *)(param_9 + 8),
               FUN_8028ed08,FUN_8028ed98);
  return;
}
