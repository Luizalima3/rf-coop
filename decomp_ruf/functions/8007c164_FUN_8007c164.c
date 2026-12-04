// ===== 8007c164 FUN_8007c164 =====

void FUN_8007c164(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_2 + 0x38) + 0x1c);
  if ((DAT_805706f8 == '\0') || (iVar1 = FUN_8007b7cc(param_1,iVar4), iVar1 != 0)) {
    puVar2 = FUN_800309c8();
    puVar3 = FUN_800309d4();
    FUN_80031620(param_1,param_2,iVar4);
    if (*(int *)(param_2 + 0x44) != 0) {
      FUN_8003dd7c(&LAB_800dadd0,*(int *)(param_2 + 0x44));
    }
    FUN_8003a22c(iVar4,(int)puVar2,(int)puVar3);
    if (*(int *)(param_2 + 0x44) != 0) {
      FUN_80040128();
      FUN_8003dd7c(0,0);
    }
  }
  return;
}
