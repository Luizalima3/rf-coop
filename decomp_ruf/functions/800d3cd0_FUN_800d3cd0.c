// ===== 800d3cd0 FUN_800d3cd0 =====

void FUN_800d3cd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,byte *param_10)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 extraout_f1;
  
  bVar6 = bRam80570787;
  bVar5 = bRam80570786;
  bVar4 = bRam80570785;
  bVar3 = bRam80570783;
  bVar2 = bRam80570782;
  bVar1 = bRam80570781;
  if ((*(int *)(param_9 + 0x518) < 5) && (2 < *(int *)(param_9 + 0x518))) {
    puVar10 = &DAT_80570780;
    puVar11 = (undefined1 *)(uint)DAT_80570780;
    *param_10 = DAT_80570780;
    param_10[1] = bVar1;
    param_10[2] = bVar2;
    param_10[3] = bVar3;
  }
  else {
    puVar11 = &DAT_80570780;
    puVar10 = (undefined1 *)(uint)bRam80570784;
    *param_10 = bRam80570784;
    param_10[1] = bVar4;
    param_10[2] = bVar5;
    param_10[3] = bVar6;
    bVar1 = bVar4;
  }
  uVar9 = (uint)bVar1;
  iVar7 = FUN_800d3b18(param_9,(uint *)s_fontcolor_8033891c);
  if (iVar7 != 0) {
    if (*(char *)(iVar7 + 10) != '\x01') {
      FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_types_h_805707a8,0x3f6,s_NW4R_Failed_assertion_GetType_____80355c34,uVar9,
                   puVar10,puVar11,in_r9,in_r10,unaff_r30);
    }
    iVar8 = iVar7 + *(int *)(iVar7 + 4);
    *param_10 = (byte)*(undefined4 *)(iVar7 + *(int *)(iVar7 + 4));
    param_10[1] = (byte)*(undefined4 *)(iVar8 + 4);
    param_10[2] = (byte)*(undefined4 *)(iVar8 + 8);
    param_10[3] = 0xff;
  }
  return;
}
