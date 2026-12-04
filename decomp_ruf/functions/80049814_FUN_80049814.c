// ===== 80049814 FUN_80049814 =====

uint FUN_80049814(uint *param_1)

{
  uint uVar1;
  uint auStack_18 [5];
  
  uVar1 = (uint)DAT_803c6241;
  DAT_803c6241 = DAT_803c6241 + 1;
  FUN_80252774((int *)auStack_18,*param_1,(uint)*(byte *)(param_1 + 1),*(undefined2 *)(param_1 + 2))
  ;
  FUN_8025279c(auStack_18,uVar1);
  return uVar1;
}
