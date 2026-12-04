// ===== 801b0fd8 FUN_801b0fd8 =====

/* WARNING: Removing unreachable block (ram,0x801b108c) */
/* WARNING: Removing unreachable block (ram,0x801b0fe8) */

void FUN_801b0fd8(void)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  float local_2c;
  float local_28;
  float local_24;
  
  local_24 = FLOAT_80575b78;
  local_28 = FLOAT_80575b78;
  local_2c = FLOAT_80575b78;
  uVar3 = FUN_801b0ef0();
  piVar1 = (int *)FUN_801b0c80();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x28))();
    local_28 = *(float *)(iVar2 + 4);
    (**(code **)(*piVar1 + 0x1c))(piVar1,&local_2c);
    (**(code **)(*piVar1 + 0x24))(uVar3,piVar1);
    FUN_80182cbc((int)piVar1,1);
  }
  return;
}
