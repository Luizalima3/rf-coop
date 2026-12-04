// ===== 802687b4 FUN_802687b4 =====

int FUN_802687b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,uint *param_11,uint *param_12,uint param_13,int param_14,
                undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  undefined *unaff_r22;
  uint uVar10;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined1 local_78;
  int local_74;
  undefined2 local_70;
  
  if ((param_10 == 0) || (*param_11 == 0)) {
    iVar4 = 2;
  }
  else {
    bVar1 = false;
    *param_12 = 0;
    uVar10 = 0;
    iVar4 = 0;
    puVar7 = param_12;
    uVar2 = param_13;
    iVar8 = param_14;
    while ((((!bVar1 && (uVar10 < *param_11)) && (iVar4 == 0)) && (*param_12 == 0))) {
      uVar6 = 0x40;
      FUN_8000446c((int)&local_7c,0,0x40);
      uVar5 = 0x800;
      if (*param_11 - uVar10 < 0x801) {
        uVar5 = *param_11 - uVar10;
      }
      local_78 = 0xd0;
      if (param_14 != 0) {
        local_78 = 0xd1;
      }
      local_7c = 0x40;
      if (param_14 == 0) {
        local_7c = uVar5 + 0x40;
      }
      local_70 = (undefined2)uVar5;
      local_74 = param_9;
      FUN_80266d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_84,
                   &local_88,uVar6,puVar7,uVar2,iVar8,param_15,param_16);
      iVar4 = FUN_802669f4(local_88,(undefined1 *)&local_7c,0x40);
      if ((param_14 == 0) && (iVar4 == 0)) {
        iVar4 = FUN_802669f4(local_88,(undefined1 *)(param_10 + uVar10),uVar5);
      }
      if (iVar4 == 0) {
        if (param_13 == 0) {
          iVar4 = FUN_8026665c();
        }
        else {
          uVar6 = 0;
          if ((param_14 != 0) && (param_9 == 0)) {
            uVar6 = 1;
          }
          uVar2 = countLeadingZeros(uVar6);
          puVar7 = (uint *)0x3;
          uVar2 = uVar2 >> 5;
          iVar4 = FUN_80268634(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               local_88,&local_80,5,3,uVar2,iVar8,param_15,param_16);
          if (iVar4 == 0) {
            unaff_r22 = FUN_80266d5c(local_80);
          }
          uVar3 = *(uint *)(unaff_r22 + 0x20);
          uVar9 = (uint)*(ushort *)(unaff_r22 + 0x24);
          if (((param_14 != 0) && (iVar4 == 0)) && (uVar9 <= uVar5)) {
            FUN_80266c88((int)unaff_r22,0x40);
            iVar4 = FUN_80266778((int)unaff_r22,param_10 + uVar10,uVar9);
            if (iVar4 == 0x302) {
              iVar4 = 0;
            }
          }
          if (uVar9 != uVar5) {
            bVar1 = true;
            uVar5 = uVar9;
          }
          *param_12 = uVar3 & 0xff;
          FUN_80266cf8(local_80);
        }
      }
      param_1 = FUN_80266cf8(local_84);
      uVar10 = uVar10 + uVar5;
    }
    *param_11 = uVar10;
  }
  return iVar4;
}
