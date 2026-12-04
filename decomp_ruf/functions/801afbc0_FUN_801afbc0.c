// ===== 801afbc0 FUN_801afbc0 =====

void FUN_801afbc0(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar1 = FUN_80040b64();
  uVar1 = uVar1 & 3;
  *(uint *)(param_1 + 0x10) = uVar1;
  if ((uVar1 == 0) || (uVar1 == 2)) {
    uVar2 = (**(code **)(*param_2 + 0x1c8))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar2,0,1);
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x1cc))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar2,0,1);
  }
  FUN_801c35dc((int)param_2,0x245c);
  return;
}
