// ===== 80294654 FUN_80294654 =====

void FUN_80294654(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  
  FUN_80255a0c();
  pcVar1 = DAT_8053df70;
  uVar2 = FUN_8028d290((int *)&DAT_8053df58);
  DAT_8053df70 = (code *)0x0;
  if (pcVar1 != (code *)0x0) {
    if (param_11 != (undefined1 *)0x0) {
      in_stack_ffffffc8 = CONCAT13(*param_11,CONCAT12(param_11[1],(short)in_stack_ffffffc8));
    }
    if (4 < DAT_80540118) {
      FUN_8028cc6c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                   s_BTM__p_flow_>delay_variation__0x_803938b4,*(undefined4 *)(param_11 + 0x14),
                   param_12,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
    (*pcVar1)(auStackY_3c + 4);
  }
  FUN_80255a58();
  return;
}
