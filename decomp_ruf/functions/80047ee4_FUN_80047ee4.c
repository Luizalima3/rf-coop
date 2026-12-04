// ===== 80047ee4 FUN_80047ee4 =====

void FUN_80047ee4(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined *puVar4;
  
  iVar1 = FUN_802558e4((double)(FLOAT_80572148 +
                               (float)((double)CONCAT44(0x43300000,DAT_803c1dd0 * 0x28) -
                                      DOUBLE_80572150) / FLOAT_8057214c));
  puVar4 = (undefined *)(iVar1 + 0x1fU >> 1 & 0x7ffffff0);
  if (param_1 == 0) {
    puVar2 = DAT_80571060;
    puVar3 = DAT_8057105c;
  }
  else {
    puVar2 = DAT_80571060 + (int)puVar4;
    puVar3 = DAT_8057105c + (int)puVar4;
  }
  if (DAT_803c1dcc == 2) {
    FUN_80047c7c(puVar3,puVar2,puVar4);
    FUN_80227738((uint)puVar3,(int)puVar4 << 1);
    FUN_80227738((uint)puVar2,(int)puVar4 << 1);
  }
  else {
    FUN_80047c7c(puVar3,(undefined2 *)0x0,puVar4);
    FUN_80227738((uint)puVar3,(int)puVar4 << 1);
  }
  return;
}
