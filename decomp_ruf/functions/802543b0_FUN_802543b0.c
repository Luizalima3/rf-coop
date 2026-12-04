// ===== 802543b0 FUN_802543b0 =====

void FUN_802543b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_80576c88;
  uVar1 = *param_1;
  *(int *)(DAT_80576c88 + 0x528) = param_2;
  uVar2 = param_1[5];
  *(undefined4 *)(iVar3 + 0x52c) = uVar1;
  uVar1 = param_1[10];
  *(undefined4 *)(iVar3 + 0x534) = uVar2;
  uVar2 = param_1[0xb];
  *(undefined4 *)(iVar3 + 0x53c) = uVar1;
  *(undefined4 *)(iVar3 + 0x540) = uVar2;
  if (param_2 == 1) {
    uVar1 = param_1[7];
    *(undefined4 *)(iVar3 + 0x530) = param_1[3];
    *(undefined4 *)(iVar3 + 0x538) = uVar1;
  }
  else {
    uVar1 = param_1[6];
    *(undefined4 *)(iVar3 + 0x530) = param_1[2];
    *(undefined4 *)(iVar3 + 0x538) = uVar1;
  }
  *(uint *)(iVar3 + 0x5fc) = *(uint *)(iVar3 + 0x5fc) | 0x8000000;
  return;
}
