// ===== 801e5998 FUN_801e5998 =====

/* WARNING: Removing unreachable block (ram,0x801e5ad4) */

void FUN_801e5998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar2;
  undefined4 *puVar3;
  int iStackY_2c;
  undefined4 in_stack_ffffffd8;
  int local_24;
  int local_20 [5];
  
  iVar1 = DAT_804dcaf8;
  if ((DAT_805713b8 == (undefined4 *)0x0) && (DAT_804dcaf4 != 0)) {
    if (DAT_804dcaf8 == 0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803759f4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803759d0
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    }
    puVar3 = (undefined4 *)(iVar1 + -0x10);
    if (puVar3 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375a24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80375a00
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    }
    DAT_805713b8 = puVar3;
    param_1 = FUN_801e5f70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3);
    local_20[0] = iVar1;
    FUN_802deab0(&DAT_804dcaf4,local_20);
  }
  iVar1 = DAT_804dcb10;
  if (DAT_804dcb0c != 0) {
    if (DAT_804dcb10 == 0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375994,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80375970
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    }
    iVar2 = iVar1 + -0x18;
    if (iVar2 == 0) {
      FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_803759c4,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803759a0,in_r6,
                   in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    }
    FUN_8022c2b0();
    DAT_805713c0 = 1;
    local_24 = iVar1;
    FUN_802deab0(&DAT_804dcb0c,&local_24);
    if (DAT_805713bc != 0) {
      FUN_802deba4(&DAT_804dcb0c,local_20 + -2,(int *)(DAT_805713bc + 0x18));
      DAT_805713bc = 0;
    }
    DAT_805713c0 = 0;
    FUN_8022c2c4();
    FUN_801e5fa4(iVar2);
    if (iVar2 != 0) {
      FUN_801e5f10(iVar2);
    }
  }
  return;
}
