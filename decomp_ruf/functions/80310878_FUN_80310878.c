// ===== 80310878 FUN_80310878 =====

void FUN_80310878(undefined4 param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  puVar5 = (undefined4 *)uVar6;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 1;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined2 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined2 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined2 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x9c) = puVar5[1];
  FUN_80233740((float *)(iVar2 + 0x54));
  fVar1 = FLOAT_80577868;
  *(undefined4 **)(iVar2 + 0x20) = puVar5;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(float *)(iVar2 + 0x84) = fVar1;
  *(float *)(iVar2 + 0x88) = fVar1;
  *(float *)(iVar2 + 0x8c) = fVar1;
  iVar3 = (**(code **)(*(int *)*puVar5 + 0x24))();
  if (iVar3 != 0) {
    iVar4 = (**(code **)(*(int *)(iVar3 + 0x1c) + 0x10))(iVar3,iVar2,param_3,0x80);
    if (iVar4 == 0) {
      (**(code **)(*(int *)*puVar5 + 0x28))((int *)*puVar5,iVar3);
    }
    else {
      FUN_802de7f4((int *)(iVar2 + 0x24),iVar3);
      *(short *)(iVar2 + 0x3c) = *(short *)(iVar2 + 0x3c) + 1;
      *(undefined4 *)(iVar3 + 0xc) = 1;
      *(short *)(iVar3 + 0xe8) = *(short *)(iVar3 + 0xe8) + param_4;
    }
  }
  FUN_80255a54();
  return;
}
