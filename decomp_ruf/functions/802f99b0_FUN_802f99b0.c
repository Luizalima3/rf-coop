// ===== 802f99b0 FUN_802f99b0 =====

void FUN_802f99b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int local_28 [10];
  
  uVar4 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  piVar2 = (int *)FUN_8026d0b8(*piVar1,((int)uVar4 + 0x1fU & 0xffffffe0) + 0x20,0x20);
  if (piVar2 != (int *)0x0) {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = (int)(piVar2 + 8);
    piVar2[3] = (int)uVar4;
    piVar2[4] = param_3;
    piVar2[5] = param_4;
    iVar3 = piVar1[3];
    local_28[0] = iVar3 + 0xc;
    FUN_802deba4((int *)(iVar3 + 8),local_28,piVar2);
  }
  FUN_80255a58();
  return;
}
