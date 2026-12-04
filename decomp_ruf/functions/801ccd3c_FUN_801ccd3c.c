// ===== 801ccd3c FUN_801ccd3c =====

void FUN_801ccd3c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xd04);
  if (iVar2 == 0xb) {
    *(undefined4 *)(param_1 + 0xcfc) = *(undefined4 *)(param_1 + 0xd00);
    *(undefined4 *)(param_1 + 0xd00) = 0;
    *(undefined4 *)(param_1 + 0xd04) = 0xb;
  }
  else {
    *(undefined4 *)(param_1 + 0xd04) = 0xb;
    *(undefined4 *)(param_1 + 0xcfc) = *(undefined4 *)(param_1 + 0xd00);
    *(int *)(param_1 + 0xd00) = iVar2;
  }
  iVar2 = *(int *)(param_1 + 0xd00) * 0xc;
  uVar1 = *(undefined4 *)(&DAT_80373dcc + iVar2);
  *(undefined4 *)(param_1 + 0xd08) = *(undefined4 *)(&DAT_80373dc8 + iVar2);
  *(undefined4 *)(param_1 + 0xd0c) = uVar1;
  *(undefined **)(param_1 + 0xd10) = (&PTR_FUN_80373dd0)[*(int *)(param_1 + 0xd00) * 3];
  FUN_802558bc(param_1);
  *(undefined4 *)(param_1 + 0xd18) = 0;
  return;
}
