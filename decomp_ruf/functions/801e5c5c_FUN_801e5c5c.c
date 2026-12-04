// ===== 801e5c5c FUN_801e5c5c =====

void FUN_801e5c5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  uVar2 = FUN_801e5f90(DAT_805713b8);
  iVar1 = DAT_805713b8;
  if (uVar2 == 0) {
    if (DAT_805713b8 != 0) {
      FUN_801e5f10(DAT_805713b8);
    }
  }
  else if (DAT_805713c0 == 0) {
    if (DAT_805713b8 == 0) {
      FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80375964,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80375940,in_r6,
                   in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    FUN_802deba4(&DAT_804dcb0c,(int *)((int)register0x00000004 + -0x18),(int *)(iVar1 + 0x18));
  }
  else {
    DAT_805713bc = DAT_805713b8;
  }
  DAT_805713b8 = 0;
  return;
}
