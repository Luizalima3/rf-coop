// ===== 80043a3c FUN_80043a3c =====

void FUN_80043a3c(uint param_1)

{
  undefined4 *puVar1;
  
  if (((DAT_803c1c7c == 0) && (puVar1 = GetPlayerInputStruct(param_1), puVar1 != (undefined4 *)0x0))
     && (0 < (int)puVar1[0x3c])) {
    puVar1[0x3c] = 0;
    FUN_8027a740(0,0);
    puVar1[0x3d] = DAT_803c1c6c;
  }
  return;
}
