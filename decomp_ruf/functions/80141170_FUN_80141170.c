// ===== 80141170 FUN_80141170 =====

undefined4
FUN_80141170(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  
  uVar7 = FUN_80141164();
  uVar1 = FUN_801412bc(param_9);
  if (uVar1 == 0) {
    if (param_9 < DAT_804beb2c) {
      iVar6 = DAT_804beb34 + param_9 * 0x20;
      uVar5 = *(uint *)(iVar6 + 0x14) + 0x1f;
      uVar4 = *(int *)(iVar6 + 0x10) + (uint)(0xffffffe0 < *(uint *)(iVar6 + 0x14));
      local_18 = 0;
      local_10 = *(int *)(iVar6 + 8) + 3U & 0xfffffffc;
      uVar1 = uVar5 & 0x1f | uVar4 & 0xffffffe0;
      local_14 = 0xffffffff;
      iVar3 = (uVar4 * 0x8000000 | uVar5 >> 5) + (uint)((int)uVar1 < 0 && (uVar5 & 0x1f) != 0);
      local_c = iVar3 * 0x20;
      uVar1 = FUN_80050e70(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_805712c4,0x6bf,1,&local_18,uVar1,iVar3,uVar4,uVar5);
      uVar2 = FUN_800510bc(uVar1,(undefined4 *)0x0);
      *(undefined4 *)(iVar6 + 4) = uVar2;
      uVar2 = 1;
      *(uint *)(iVar6 + 0x18) = uVar1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
