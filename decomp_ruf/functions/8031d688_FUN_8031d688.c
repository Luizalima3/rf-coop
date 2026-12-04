// ===== 8031d688 FUN_8031d688 =====

void FUN_8031d688(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,short param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar5 = FUN_802559f8();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = extraout_f1;
  iVar2 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 0x20) + 0xbc) + 0x20) +
                      0x4c))();
  if (iVar2 != 0) {
    local_48 = *param_4;
    local_44 = param_4[1];
    local_40 = param_4[2];
    local_3c = *param_3;
    local_38 = param_3[1];
    local_34 = param_3[2];
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x10))
                      (uVar4,iVar2,(int)uVar5,&local_3c,&local_48,iVar1,param_5,param_6,param_7);
    if (iVar3 != 0) {
      *(short *)(iVar2 + 0xe2) = *(short *)(iVar2 + 0xe2) + param_8;
      FUN_802de7f4((int *)(iVar1 + 0x38),iVar2);
      *(short *)(iVar1 + 0x50) = *(short *)(iVar1 + 0x50) + 1;
      *(undefined4 *)(iVar2 + 0xc) = 1;
    }
  }
  FUN_80255a44();
  return;
}
