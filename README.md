# Smart Campus Navigator — Emerson University Multan

Complete English web and C++ project for **Emerson University Multan**, including local campus photography, Google Maps links and embed, search/category filtering, and `campus_data.json`.

## Included Files & Folders

- `index.html` — Full page layout, navigation, route & map panel, searchable location directory, facilities grid, and About section.
- `style.css` — Responsive styling for desktop, tablet, and mobile viewports.
- `script.js` — Client-side interactivity with inline fallback data so all cards, filters, and route controls work smoothly.
- `campus_data.json` — Structured data for 19 campus locations and 8 student/academic facilities.
- `images/` — 19 local `.jpg` campus photographs (`entrance.jpg`, `main-building.jpg`, `al-ghazali-hall.jpg`, `computer-science.jpg`, `emerging-computing.jpg`, `business-administration.jpg`, `mathematics-statistics.jpg`, `english-department.jpg`, `media-creative-arts.jpg`, `cafeteria.jpg`, `bank.jpg`, `dispensary.jpg`, `girls-ground.jpg`, `sports-ground.jpg`, `print-shop.jpg`, `library.jpg`, `computer-lab.jpg`, `chemistry-lab.jpg`, `classroom.jpg`).
- `backend/navigator.cpp` — Simple C++ HTTP server (`httplib.h`) on port `8080` (`/` and `/api/locations`).

## GitHub & GitHub Pages Upload

1. Extract this ZIP archive so `index.html`, `style.css`, `script.js`, `campus_data.json`, `README.md`, `backend/`, and `images/` are placed at the root of your GitHub repository.
2. Commit and push to your `main` branch.
3. In repository **Settings -> Pages**, ensure the source branch is `main` and folder is `/ (root)`.
