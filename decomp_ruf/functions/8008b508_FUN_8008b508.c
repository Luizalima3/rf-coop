// ===== 8008b508 FUN_8008b508 =====

void FUN_8008b508(undefined2 *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  uVar1 = *(undefined1 *)(param_2 + 1);
  uVar2 = *(undefined1 *)((int)param_2 + 3);
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = uVar1;
  *(undefined1 *)((int)param_1 + 3) = uVar2;
  return;
}
