// ===== 801ebae0 FUN_801ebae0 =====

void FUN_801ebae0(int param_1)

{
  if (*(char *)(param_1 + 0x20) == '\x01') {
    FUN_8011f2cc(-0x7fb46250,(uint)*(byte *)(param_1 + 0x21));
    FUN_80120d14(-0x7fb46180,(uint)*(byte *)(param_1 + 0x22));
    FUN_8011ebbc(-0x7fb461ec,(uint)*(byte *)(param_1 + 0x24));
    FUN_8014d27c(-0x7fb44920,(uint)*(byte *)(param_1 + 0x23));
  }
  else {
    FUN_8011f2cc(-0x7fb46250,0);
    FUN_80120d14(-0x7fb46180,0);
    FUN_8011ebbc(-0x7fb461ec,0);
    FUN_8014d27c(-0x7fb44920,0);
  }
  return;
}
