/* sonido de Windows: en la Switch no hay (por ahora); waveOutOpen falla y el emulador sigue sin altavoz */
typedef void *HWAVEOUT; typedef char *LPSTR;
typedef struct { LPSTR lpData; DWORD dwBufferLength, dwBytesRecorded; DWORD_PTR dwUser; DWORD dwFlags, dwLoops; void *lpNext; DWORD_PTR reserved; } WAVEHDR;
typedef struct { WORD wFormatTag, nChannels; DWORD nSamplesPerSec, nAvgBytesPerSec; WORD nBlockAlign, wBitsPerSample, cbSize; } WAVEFORMATEX;
#define WAVE_FORMAT_PCM 1
#define WAVE_MAPPER ((UINT)-1)
#define CALLBACK_EVENT 0x50000
#define MMSYSERR_NOERROR 0
#define WHDR_DONE 1
static inline UINT waveOutOpen(HWAVEOUT *w, UINT d, const WAVEFORMATEX *f, DWORD_PTR cb, DWORD_PTR i, DWORD fl) { (void)w; (void)d; (void)f; (void)cb; (void)i; (void)fl; return 1; }
static inline UINT waveOutPrepareHeader(HWAVEOUT w, WAVEHDR *h, UINT n) { (void)w; (void)h; (void)n; return 0; }
static inline UINT waveOutWrite(HWAVEOUT w, WAVEHDR *h, UINT n) { (void)w; (void)h; (void)n; return 0; }
static inline UINT waveOutSetVolume(HWAVEOUT w, DWORD v) { (void)w; (void)v; return 0; }
