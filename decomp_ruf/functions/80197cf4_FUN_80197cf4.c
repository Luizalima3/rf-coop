// ===== 80197cf4 FUN_80197cf4 =====

int FUN_80197cf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iStackY_8c;
  int in_stack_ffffff78;
  
  puVar5 = &DAT_8033addc;
  iVar12 = 9;
  ppuVar1 = &PTR_FUN_8033add8;
  piVar7 = &iStackY_8c;
  do {
    piVar6 = piVar7;
    ppuVar4 = ppuVar1;
    puVar2 = ppuVar4[2];
    piVar6[1] = (int)ppuVar4[1];
    piVar7 = piVar6 + 2;
    *piVar7 = (int)puVar2;
    iVar12 = iVar12 + -1;
    ppuVar1 = ppuVar4 + 2;
  } while (iVar12 != 0);
  piVar9 = (int *)((int)register0x00000004 + -0x88);
  iVar12 = param_11 << 2;
  iVar8 = 0;
  piVar6[3] = (int)ppuVar4[3];
  do {
    iVar3 = param_10 + *piVar9 * 0xc;
    for (puVar11 = *(undefined4 **)(iVar3 + 4); puVar11 != (undefined4 *)(iVar3 + 4);
        puVar11 = (undefined4 *)*puVar11) {
      iVar10 = *(int *)(*(int *)(param_9 + 0x2c) + iVar12);
      if (puVar11 == (undefined4 *)0x0) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80370b08,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,puVar5,
                     piVar7,param_14,param_15,param_16,in_stack_ffffff78);
      }
      param_1 = FUN_801980cc((int)(puVar11 + -0x35),iVar10);
      iVar12 = iVar12 + 4;
      param_11 = param_11 + 1;
    }
    iVar8 = iVar8 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar8 < 0x13);
  return param_11;
}
