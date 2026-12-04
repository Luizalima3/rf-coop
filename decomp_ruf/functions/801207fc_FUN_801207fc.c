// ===== 801207fc FUN_801207fc =====

void FUN_801207fc(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x40;
  iVar2 = 0;
  do {
    if ((*(int *)(iVar3 + 4) != 0) &&
       (((param_2 != 0 || (iVar1 = FUN_802f6540(*(int *)(iVar3 + 4)), iVar1 != 0)) &&
        (*(int *)(iVar3 + 4) != 0)))) {
      FUN_802f61c0(*(int *)(iVar3 + 4),(-param_2 | param_2) >> 0x1f,2);
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x80;
  } while (iVar2 < 0x30);
  return;
}
