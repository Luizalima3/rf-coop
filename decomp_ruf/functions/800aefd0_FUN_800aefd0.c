// ===== 800aefd0 FUN_800aefd0 =====

undefined4 FUN_800aefd0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  if (*(char *)(param_1 + 0x162d) == '\0') {
    puVar2 = FUN_800aef6c();
    uVar1 = FUN_8010a754((int)puVar2,param_2,(float *)(param_1 + 0xcf4));
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
