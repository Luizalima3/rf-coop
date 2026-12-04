// ===== 80158364 FUN_80158364 =====

void FUN_80158364(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined1 uStack00000000;
  undefined4 in_stack_ffffffe8;
  
  iVar4 = FUN_80321010(param_9);
  if (iVar4 != 0) {
    iVar4 = FUN_80321010(param_9);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    bVar3 = false;
    if ((iVar4 == 1) || (iVar4 == 2)) {
      bVar3 = true;
    }
    if (bVar3) {
      iVar4 = FUN_80321010(param_9);
      iVar4 = FUN_803111f8(iVar4);
      if (&uStack00000000 == (undefined1 *)0x18) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_emitter_h_80368e14,0x187,s_NW4R_Failed_assertion_trans____N_80368df0,param_12
                     ,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      uVar1 = *(undefined4 *)(iVar4 + 0x94);
      uVar2 = *(undefined4 *)(iVar4 + 0x98);
      *param_10 = *(undefined4 *)(iVar4 + 0x90);
      param_10[1] = uVar1;
      param_10[2] = uVar2;
    }
  }
  return;
}
