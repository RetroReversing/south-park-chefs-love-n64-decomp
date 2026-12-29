s16 func_8011CC48(s32);

/* Loads the audio block at block through func_8011CC48 and returns 1 on success, 0 on failure. */ s32 tryLoadAudioBlock(s32 block) {
    return func_8011CC48(block) >= 0;
}
