// ===== 80296904 FUN_80296904 =====

undefined4
FUN_80296904(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_stack_fffffff8;
  
  if (3 < DAT_80540118) {
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_BTM__BTM_WritePageTimeout__Timeo_80393bb0,param_9,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  iVar1 = (param_9 * 0x271) / 1000 + (param_9 * 0x271 >> 0x1f);
  DAT_8053dfa4 = (short)iVar1 - (short)(iVar1 >> 0x1f);
  piVar2 = FUN_8028a274(2);
  if (piVar2 == (int *)0x0) {
    uVar3 = 3;
  }
  else {
    FUN_802a164c((undefined2 *)piVar2,param_9);
    uVar3 = 0;
  }
  return uVar3;
}
