// ===== 800d7910 FUN_800d7910 =====

undefined4
FUN_800d7910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 *param_10,undefined4 *param_11)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  int iStackY_3c;
  uint in_stack_ffffffc8;
  undefined4 auStack_30 [2];
  int aiStack_28 [5];
  
  puVar4 = FUN_80311554();
  puVar5 = FUN_8031f650();
  uVar11 = FUN_8031facc(auStack_30 + -2,(int)puVar5,(&PTR_s_E021_01_80355d60)[param_9],0);
  if (in_stack_ffffffc8 == 0) {
    uVar6 = 0;
  }
  else {
    uVar10 = in_stack_ffffffc8 & 0xff000000;
    bVar3 = true;
    bVar2 = true;
    bVar1 = true;
    iVar7 = 1;
    iVar8 = 1;
    iVar9 = 1;
    if ((uVar10 != 0x80000000) && ((in_stack_ffffffc8 & 0xff800000) != 0x81000000)) {
      iVar9 = 0;
    }
    if ((iVar9 == 0) && ((in_stack_ffffffc8 & 0xf8000000) != 0x90000000)) {
      iVar8 = 0;
    }
    if ((iVar8 == 0) && (uVar10 != 0xc0000000)) {
      iVar7 = 0;
    }
    if ((iVar7 == 0) && ((in_stack_ffffffc8 & 0xff800000) != 0xc1000000)) {
      bVar1 = false;
    }
    if ((!bVar1) && ((in_stack_ffffffc8 & 0xf8000000) != 0xd0000000)) {
      bVar2 = false;
    }
    if ((!bVar2) && ((in_stack_ffffffc8 & 0xffffc000) != 0xe0000000)) {
      bVar3 = false;
    }
    if (!bVar3) {
      FUN_802e41c0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_res_emitter_ac_h_803568fc,0x5f,s_NW4R_Pointer_Error_mData___p__is_803568c8,
                   in_stack_ffffffc8,iVar7,iVar8,iVar9,uVar10,in_stack_ffffffc8);
    }
    iVar7 = FUN_80311714(puVar4,in_stack_ffffffc8,0,0);
    FUN_80320fa8(aiStack_28,iVar7);
    iVar7 = FUN_80321010(aiStack_28);
    if (iVar7 == 0) {
      uVar6 = 0;
    }
    else {
      FUN_80320f94(auStack_30,aiStack_28);
      FUN_800d83c0(param_11,auStack_30,param_9,param_10);
      uVar6 = 1;
    }
  }
  return uVar6;
}
