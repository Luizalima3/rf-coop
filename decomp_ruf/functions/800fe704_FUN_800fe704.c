// ===== 800fe704 FUN_800fe704 =====

undefined4
FUN_800fe704(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0;
  piVar2 = (int *)param_9[0x3f];
  if (*(char *)(param_9 + 0x36) != '\0') {
    uVar3 = 0;
    iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,0,param_9 + 0x36);
    if (iVar1 == 0) {
      FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_CMenuLayout_cpp_803391c9,0x10c,s_NW4R_Pointer_must_not_be_NULL__l_803391d9,
                   uVar3,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    (**(code **)(*param_9 + 0xc))(param_9,iVar1,piVar2);
    uVar3 = 1;
    FUN_800fe588((int)param_9);
  }
  return uVar3;
}
