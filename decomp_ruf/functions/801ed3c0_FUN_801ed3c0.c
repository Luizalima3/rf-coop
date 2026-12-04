// ===== 801ed3c0 FUN_801ed3c0 =====

int * FUN_801ed3c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_801ed2a4((char *)(param_2 + 0xbc));
  if (iVar1 == 0xffff) {
    if (param_1 == 2) {
      piVar2 = (int *)FUN_8010057c(0x40);
      if (piVar2 != (int *)0x0) {
        FUN_801005ec((int)piVar2);
        piVar2[0xd] = (int)&DAT_803762d8;
      }
      *piVar2 = param_2;
    }
  }
  else {
    piVar2 = (int *)(*(code *)(&PTR_FUN_80376238)[iVar1])(param_1,param_2);
  }
  return piVar2;
}
