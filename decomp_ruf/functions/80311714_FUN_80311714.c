// ===== 80311714 FUN_80311714 =====

void FUN_80311714(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if (((iVar3 != 0) && ((*(uint *)(iVar3 + 8) & 0x40000000) != 0)) &&
     (iVar2 = (**(code **)(*(int *)*puVar1 + 0x10))(), iVar2 != 0)) {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x10))(iVar2,puVar1,iVar3,param_4);
    if (iVar3 == 0) {
      (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,iVar2);
    }
    else {
      *(int *)(iVar2 + 0x40) = param_3;
      piVar4 = (int *)(puVar1[0x3006] + param_3 * 0x1c);
      FUN_802de7f4(piVar4,iVar2);
      *(short *)(piVar4 + 6) = *(short *)(piVar4 + 6) + 1;
      *(undefined4 *)(iVar2 + 0xc) = 1;
      iVar3 = puVar1[0x3006] + param_3 * 0x1c;
      *(short *)(iVar3 + 0x18) = *(short *)(iVar3 + 0x18) + -1;
      *(undefined4 *)(iVar2 + 0xc) = 2;
    }
  }
  FUN_80255a58();
  return;
}
