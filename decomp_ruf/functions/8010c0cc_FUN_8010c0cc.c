// ===== 8010c0cc FUN_8010c0cc =====

void FUN_8010c0cc(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined8 extraout_f1;
  
  uVar4 = FUN_800a7460();
  *(undefined4 *)(param_3 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x14) = 0xffffffff;
  iVar1 = FUN_800adf14(param_4,0,7);
  ppuVar3 = &PTR_LAB_803616fc + iVar1;
  while (((code *)*ppuVar3 != (code *)0x0 &&
         (iVar2 = (*(code *)*ppuVar3)(), uVar4 = extraout_f1, iVar2 == 0))) {
    ppuVar3 = ppuVar3 + 1;
    iVar1 = iVar1 + 1;
  }
  FUN_8010c23c(uVar4,param_2);
  FUN_8010b95c(1,-1);
  FUN_8010b944(1,-1);
  if ((&PTR_LAB_803616fc)[iVar1] != (undefined *)0x0) {
    iVar2 = 7;
    if (iVar1 + 1 < 7) {
      iVar2 = iVar1 + 1;
    }
    *(int *)(param_3 + 0xc) = iVar2;
  }
  return;
}
